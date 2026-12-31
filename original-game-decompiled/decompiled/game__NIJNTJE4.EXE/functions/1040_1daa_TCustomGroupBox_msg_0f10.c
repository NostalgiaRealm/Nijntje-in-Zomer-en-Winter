
/* ==== TCustomGroupBox_msg_0f10 @ 1040:1daa ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_msg_0f10(undefined4 * param_1)
 * body: 1040:1daa-1040:1dd6
 */

void __stdcall16far TCustomGroupBox_msg_0f10(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  TWinControl_msg_0f10(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  FUN_1050_36ac(param_1);
  return;
}


