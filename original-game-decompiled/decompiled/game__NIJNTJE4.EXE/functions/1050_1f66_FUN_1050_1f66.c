
/* ==== FUN_1050_1f66 @ 1050:1f66 ==== 
 * signature: int __stdcall16far FUN_1050_1f66(undefined4 * param_1, int param_2)
 * body: 1050:1f66-1050:1f8f
 */

int __stdcall16far FUN_1050_1f66(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((undefined4 *)param_1 + 0xf);
  if (iVar1 != param_2) {
    *(int *)((undefined4 *)param_1 + 0xf) = param_2;
    uVar3 = FUN_1050_246e(param_1);
    iVar1 = (int)uVar3;
  }
  return iVar1;
}


