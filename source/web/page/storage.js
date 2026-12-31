// Drive C: of the program (its .INI file), kept in IndexedDB under a name of this game only. The program sees it as
// a Map path -> {data, time}. fresh() makes the files a new player starts with.
import { dosNow } from '../../host/vfs16.js';

const STORE = 'files';
const enc = s => Uint8Array.from(s, c => c.charCodeAt(0));

function open(name) {
  return new Promise((res, rej) => {
    const r = indexedDB.open(name, 1);
    r.onupgradeneeded = () => r.result.createObjectStore(STORE);
    r.onsuccess = () => res(r.result); r.onerror = () => rej(r.error);
  });
}

export class Drive {
  /** name: database name; fresh(): {path: text} */
  constructor(name, fresh) { this.name = name; this.fresh = fresh; this.files = new Map(); this.db = null; this.chain = Promise.resolve(); this.saved = true; }
  freshFiles() { return new Map(Object.entries(this.fresh()).map(([k, v]) => [k, { data: enc(v), time: dosNow() }])); }
  async load() {
    try {
      this.db = await open(this.name);
      this.files = await new Promise((res, rej) => {
        const out = new Map(), cur = this.db.transaction(STORE, 'readonly').objectStore(STORE).openCursor();
        cur.onsuccess = () => { const c = cur.result; if (c) { out.set(c.key, c.value); c.continue(); } else res(out); };
        cur.onerror = () => rej(cur.error);
      });
    } catch (e) { console.warn('IndexedDB unavailable, settings are not saved', e); this.db = null; this.saved = false; }
    for (const [k, v] of this.freshFiles()) if (!this.files.has(k)) this.set(k, v);
  }
  /** entry {data, time} | {dir: true} | null (deleted) */
  set(path, entry) {
    if (entry) this.files.set(path, entry); else this.files.delete(path);
    this.persist(path, entry);
  }
  persist(path, entry) {
    if (!this.db) return;
    this.chain = this.chain.then(() => new Promise(res => {
      try {
        const tx = this.db.transaction(STORE, 'readwrite'), st = tx.objectStore(STORE);
        if (entry) st.put(entry, path); else st.delete(path);
        tx.oncomplete = res; tx.onabort = tx.onerror = () => { console.warn('save failed', path, tx.error); this.saved = false; res(); };
      } catch (e) { console.warn('save failed', path, e); this.saved = false; res(); }
    }));
  }
  async reset() {
    for (const k of [...this.files.keys()]) this.set(k, null);
    for (const [k, v] of this.freshFiles()) this.set(k, v);
    await this.chain;
  }
}
