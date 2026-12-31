
/* ==== FUN_1030_187e @ 1030:187e ==== 
 * signature: int __stdcall16far FUN_1030_187e(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1030:187e-1030:18b5
 */

int __stdcall16far
FUN_1030_187e(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1030_1821(param_1);
  FUN_1048_6ae6(param_1,param_2,param_3,param_4,param_5,iVar2);
  piVar1 = (int *)((int)param_1 + 0x1e);
  *piVar1 = *piVar1 + 1;
  return iVar2;
}


