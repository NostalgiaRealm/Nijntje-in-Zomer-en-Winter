
/* ==== FUN_1048_5114 @ 1048:5114 ==== 
 * signature: undefined __stdcall16far FUN_1048_5114(undefined4 param_1)
 * body: 1048:5114-1048:517e
 */

void __stdcall16far FUN_1048_5114(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    if (*(int *)(iVar1 + 0x2f) != 0) {
      SELECTOBJECT();
    }
    if (*(int *)(iVar1 + 0x31) != 0) {
      SELECTPALETTE();
    }
    FUN_1048_20e3(param_1,0);
    DELETEDC();
    FUN_1060_0f76(DAT_1070_0fc4,iVar1,iVar2);
  }
  return;
}


