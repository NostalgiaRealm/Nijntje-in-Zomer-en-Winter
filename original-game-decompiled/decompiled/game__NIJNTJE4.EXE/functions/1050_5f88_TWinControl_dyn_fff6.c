
/* ==== TWinControl_dyn_fff6 @ 1050:5f88 ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_fff6(undefined4 param_1, char param_2)
 * body: 1050:5f88-1050:6041
 */

void __stdcall16far TWinControl_dyn_fff6(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *unaff_CS;
  int local_6;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x1a) != 0 || *(int *)(iVar3 + 0x1c) != 0) {
    unaff_CS = (undefined1 *)&DAT_1070_1060;
    iVar2 = FUN_1060_0e27(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x96),iVar3,iVar4);
    if (-1 < iVar2) {
      if (param_2 == '\0') {
        local_6 = 0;
      }
      else {
        uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x96);
        local_6 = *(int *)((int)uVar1 + 8) + -1;
      }
      if (local_6 != iVar2) {
        FUN_1060_0c63((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x96),iVar2
                     );
        unaff_CS = (undefined1 *)&DAT_1070_1060;
        FUN_1060_0e76((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1a) + 0x96),iVar3
                      ,iVar4,local_6);
      }
    }
  }
  if (*(int *)(iVar3 + 0xa2) != 0) {
    SETWINDOWPOS(unaff_CS,3,0,0,0,0,*(undefined2 *)(param_2 * 2 + 0x904));
  }
  return;
}


