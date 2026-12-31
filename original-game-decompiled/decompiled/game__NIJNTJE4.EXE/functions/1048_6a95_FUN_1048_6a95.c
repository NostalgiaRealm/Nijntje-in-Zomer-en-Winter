
/* ==== FUN_1048_6a95 @ 1048:6a95 ==== 
 * signature: int __stdcall16far FUN_1048_6a95(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1048:6a95-1048:6ae5
 */

int __stdcall16far
FUN_1048_6a95(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  
  FUN_1048_6a4d(param_1,(undefined4 *)CONCAT22(param_5,param_4));
  FUN_1048_6a4d(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  iVar1 = FUN_1048_698d(param_1);
  FUN_1048_6ae6(param_1,param_2,param_3,param_4,param_5,iVar1);
  return iVar1;
}


