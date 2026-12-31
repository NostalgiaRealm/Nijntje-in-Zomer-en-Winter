
/* ==== TWinControl_virtual_18 @ 1050:309f ==== 
 * signature: undefined __stdcall16near TWinControl_virtual_18(undefined2 param_1, undefined4 * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1050:309f-1050:30d5
 */

void TWinControl_virtual_18
               (undefined2 param_1,undefined4 *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  FUN_1050_3678(param_2);
  uVar1 = DAT_1070_0c24;
  DAT_1070_0c24 = &stack0xfff6;
  TControl_virtual_18(param_2,(undefined4 *)CONCAT22(param_4,param_3));
  DAT_1070_0c24 = (undefined1 *)uVar1;
  FUN_1050_3687(param_2);
  return;
}


