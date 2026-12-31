#!/bin/bash
# Everything that needs root on the web server, once. deploy/stage-server.sh fills the folder it runs from:
#     sudo bash ~/nijntjezomerwinter-install/install-on-server.sh
# 1. the game folder (owned by rick, later uploads need no sudo) and its nginx snippet  2. the site  3. the preview tags
# 4. the card on Ready to Play. Each step can be repeated; a failed "nginx -t" puts the old files back and reloads nothing.
set -euo pipefail
[ "$(id -u)" = 0 ] || { echo 'run with sudo' >&2; exit 1; }
here=$(cd "$(dirname "$0")" && pwd)
(cd "$here" && sha256sum --quiet --strict -c SHA256SUMS)
site=/etc/nginx/sites-enabled/games.nostalgiarealm.com
site=$(readlink -f "$site")
snippet=/etc/nginx/snippets/nijntjezomerwinter.conf
dest=/var/www/games.nostalgiarealm.com/nijntjezomerwinter
line='    include /etc/nginx/snippets/nijntjezomerwinter.conf;'
anchor='include /etc/nginx/snippets/barbiepaardrijclub.conf;'

install -d -o rick -g www-data -m 755 "$dest"
backup="/root/games-site.before-nijntjezomerwinter.$(date +%Y%m%d%H%M%S).conf"
cp -a "$site" "$backup"
had_snippet=0; [ -f "$snippet" ] && { had_snippet=1; cp -a "$snippet" "$snippet.bak"; }
install -m 644 "$here/nginx-nijntjezomerwinter.conf" "$snippet"
if ! grep -qF 'snippets/nijntjezomerwinter.conf' "$site"; then
  grep -qF "$anchor" "$site" || { echo "anchor line not found in $site: add '$line' by hand"; exit 1; }
  awk -v l="$line" -v a="$anchor" 'index($0, a) && !done { print l; print ""; done = 1 } { print }' "$site" > "$site.new"
  cat "$site.new" > "$site"; rm -f "$site.new"
fi
if nginx -t; then
  systemctl reload nginx
  rm -f "$snippet.bak"
  echo "OK: $dest ready, nginx reloaded (site file backup: $backup)"
else
  echo "nginx -t failed: restoring"
  cat "$backup" > "$site"
  if [ $had_snippet = 1 ]; then mv "$snippet.bak" "$snippet"; else rm -f "$snippet"; fi
  nginx -t && echo "restored; nothing reloaded"
  exit 1
fi

[ -s "$here/site/index.html" ] || { echo "site/ is missing" >&2; exit 1; }
sudo -u rick rsync -a --exclude /index.html "$here/site/" "$dest/"
sudo -u rick rsync -a "$here/site/index.html" "$dest/"
echo "OK: site copied to $dest"

map=/etc/nginx/conf.d/game-previews-map.conf
backup="/root/game-previews-map.before-nijntjezomerwinter.$(date +%Y%m%d%H%M%S).conf"
cp -a "$map" "$backup"
if ! grep -qF '~^/nijntjezomerwinter/' "$map"; then
  line=$(cat "$here/game-previews-nijntjezomerwinter.line")
  awk -v l="$line" '{ lines[NR] = $0 } END { last = 0; for (i = NR; i > 0; i--) if (lines[i] ~ /^}[[:space:]]*$/) { last = i; break } for (i = 1; i <= NR; i++) { if (i == last) print l; print lines[i] } }' "$map" > "$map.new"
  cat "$map.new" > "$map"; rm -f "$map.new"
fi
if nginx -t; then systemctl reload nginx; echo "OK: preview tags added (backup: $backup)"
else echo "nginx -t failed: restoring"; cat "$backup" > "$map"; nginx -t; exit 1; fi

bash /opt/nostalgiarealm-wp/import/maintenance/add-nijntjezomerwinter/apply.sh
echo "All done."
