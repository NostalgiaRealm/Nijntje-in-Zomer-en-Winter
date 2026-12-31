
/* ==== TWinControl_dyn_ffff @ 1050:5d51 ==== 
 * signature: undefined __cdecl16far TWinControl_dyn_ffff(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:5d51-1050:5d97
 */

void __cdecl16far TWinControl_dyn_ffff(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  FUN_1050_3678(param_1);
  uVar1 = DAT_1070_0c24;
  DAT_1070_0c24 = &stack0xfff6;
  FUN_1050_5cfd(param_1);
  TControl_dyn_ffff(param_1,param_2,param_3);
  DAT_1070_0c24 = (undefined1 *)uVar1;
  FUN_1050_3687(param_1);
  return;
}


