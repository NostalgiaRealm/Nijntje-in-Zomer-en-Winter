
/* ==== TMainMenu_virtual_30 @ 1038:3909 ==== 
 * signature: undefined __stdcall16far TMainMenu_virtual_30(undefined4 * param_1)
 * body: 1038:3909-1038:3930
 */

void __stdcall16far TMainMenu_virtual_30(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0x1e) != 0) {
    cVar1 = FUN_1038_383c(param_1);
    if (cVar1 != '\0') {
      DRAWMENUBAR(0x1038,*(undefined2 *)((int)(undefined4 *)param_1 + 0x1e));
    }
  }
  return;
}


