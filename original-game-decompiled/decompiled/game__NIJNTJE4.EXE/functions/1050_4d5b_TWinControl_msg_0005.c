
/* ==== TWinControl_msg_0005 @ 1050:4d5b ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0005(undefined4 * param_1)
 * body: 1050:4d5b-1050:4d87
 */

void __stdcall16far TWinControl_msg_0005(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  FUN_1050_64c9(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  FUN_1050_36ac(param_1);
  return;
}


