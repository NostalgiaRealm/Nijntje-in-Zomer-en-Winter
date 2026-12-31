# Hidden and unused content

What the files and the program hold that a player of the CD does not see. "Proven" means read in the code or data at the given address.

| Item | Where | What it is | In the port |
|---|---|---|---|
| `PICS/MENU1.DBP` to `MENU6.DBP`, `MENU16.DBP` | the program only names `menu`, `menu7` to `menu10` (`1008:038b` and up) | menu pictures of the sister programs, among them nijntje at the blackboard, a pair of socks and a string of beads | no: this program cannot show them |
| `PICS/PRINT.DBP`, `PRINTD.DBP`, `PLUS.DBP`, `EMPTY.DBP` | no code names them | print button, plus sign and an empty sheet of the sister programs. This game has nothing to print | no |
| Options group "Printen" | `TfrmOptions`, `grpPrinten`, hidden when the window opens | the print options of the shared window. `Printen` and `PrintVertraging` are read and written, but no window prints | no, it would do nothing |
| `stamps-xy` in `[Main]` of NIJNTJE.INI | read by the main menu (`1008:0a50`) into `1070:0e0c` | a developer tool of the stamping window in nijntje en de dieren. This game has no such window and nothing reads the variable | no, it would do nothing |
| "Signaal muiswijzer boven een knop" | `TfrmOptions`, `chkSignaalWijzer`, invisible | a sound when the pointer is over a button. Stored, never used | no |
| "Uit (Alleen als het toetsenbord aan staat)" and "Toetsenbord uitgeschakeld" | `rdWijzer3`, `rd4`, invisible | older place of the two check boxes "Muis aan" and "Toetsenbord aan" | the check boxes do the same |
| `cddbp`, `Colorcheck=off` in `[Main]` | `1008:0a50` | skip the check of the CD and of the number of colours | not needed: both checks succeed |
| `dummy1` | `TfrmMenu` | an empty menu entry | no |

So there is nothing the program can still run that a player cannot reach, and the settings of the port have no developer section. Eleven of the 817 files are never loaded: the eleven pictures above. There are no extra pages, pictures or questions.
