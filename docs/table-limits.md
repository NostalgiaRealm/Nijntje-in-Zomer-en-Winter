# Fixed tables

There were no updates or add-ons, so no numbers beyond the original ones exist. Every number a player can choose, and where it goes:

| What | Values | Goes to |
|---|---|---|
| page of a book | 1 to 13 (12 pages and one blank page; the last page is `1070:0f0e` = 12) | file names only (`LEES<n>`, `PV<n>`, `PR<n>`, `PL<n>`). A page without files stays blank |
| set of "wat is de andere helft?" | 1 to 4, then 1 again | file names (`HL<set><n>A/B`) |
| half within a set | 1 to 8, shuffled (`1000:2a1a`) | the table of 8 words at `1070:0d28`; the window counts to 8 |
| card | 1 to 3 | the three words at `1070:0d38` to `0d3c` |
| group and question of "hoor, kijk en kies" | 3 groups of 5 | file names (`BG<group><n>A/B`, `BGV…`, `BGA…`) |
| passing picture | 1 to 7 at random (`1008:3bfe`) | file names (`ANI<n>`) |
| word on a page | rows of the `.VLD` file | the 80 rows of `TNijnText`, below |

The saved settings are single values with fixed names; there are no lists of players or scores.

`TNijnText` keeps the words of a page in the object itself: 80 rows of 36 bytes. The loader (`1010:31f5`) stores each row through `1010:3394`, which ignores every number outside 1 to 80, and the reader (`1010:335d`) has the same limit. A longer file would lose its last words but damage nothing. The longest file on the disc has 26 rows. `node tools/check-tables.mjs` fails when one of the 72 files does not fit.
