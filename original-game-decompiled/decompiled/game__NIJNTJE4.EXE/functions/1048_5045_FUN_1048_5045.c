
/* ==== FUN_1048_5045 @ 1048:5045 ==== 
 * signature: undefined __stdcall16near FUN_1048_5045(int param_1)
 * body: 1048:5045-1048:50a4
 */

void FUN_1048_5045(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int local_4;
  
  local_4 = *(int *)((undefined4 *)DAT_1070_0fc4 + 2) + -1;
  if (-1 < local_4) {
    while( true ) {
      uVar4 = FUN_1060_0d9f(DAT_1070_0fc4,local_4);
      uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
      iVar2 = (int)uVar4;
      if ((*(int *)(iVar2 + 0x2b) != 0 || *(int *)(iVar2 + 0x2d) != 0) &&
         (uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x2b) + 0xe),
         *(int *)((int)uVar1 + 10) == param_1)) {
        FUN_1048_5114(uVar4);
      }
      if (local_4 == 0) break;
      local_4 = local_4 + -1;
    }
  }
  return;
}


