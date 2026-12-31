#!/bin/bash
# Fills ~/nijntjezomerwinter-install on the web server for deploy/install-on-server.sh (no root needed), first release only.
#   deploy/stage-server.sh          NIJNTJE_SITE_HOST: SSH name of the web server (default SERVER)
set -euo pipefail
cd "$(dirname "$0")/.."; host="${NIJNTJE_SITE_HOST:-SERVER}"; to=nijntjezomerwinter-install
[ -f dist/index.html ] || { echo "run npm run build first" >&2; exit 1; }
sums=$(cd deploy && sha256sum install-on-server.sh nginx-nijntjezomerwinter.conf game-previews-nijntjezomerwinter.line)
ssh "$host" "mkdir -p $to/site"
rsync -a deploy/{install-on-server.sh,nginx-nijntjezomerwinter.conf,game-previews-nijntjezomerwinter.line} "$host:$to/"
rsync -aL --chmod=D755,F644 --delete dist/ "$host:$to/site/"
printf '%s\n' "$sums" | ssh "$host" "cat > $to/SHA256SUMS && cd $to && sha256sum --quiet -c SHA256SUMS && echo 'ready: sudo bash ~/$to/install-on-server.sh'"
