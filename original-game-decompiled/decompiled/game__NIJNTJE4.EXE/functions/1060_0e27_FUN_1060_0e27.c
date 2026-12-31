
/* ==== FUN_1060_0e27 @ 1060:0e27 ==== 
 * signature: int __stdcall16far FUN_1060_0e27(undefined4 param_1, int param_2, int param_3)
 * body: 1060:0e27-1060:0e75
 */

int __stdcall16far FUN_1060_0e27(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_4;
  
  local_4 = 0;
  while( true ) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    if ((*(int *)(iVar1 + 8) <= local_4) ||
       ((uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10),
        piVar2 = (int *)((int)*(undefined4 *)(iVar1 + 4) + local_4 * 4), piVar2[1] == param_3 &&
        (*piVar2 == param_2)))) break;
    local_4 = local_4 + 1;
  }
  if (local_4 == *(int *)(iVar1 + 8)) {
    local_4 = -1;
  }
  return local_4;
}


