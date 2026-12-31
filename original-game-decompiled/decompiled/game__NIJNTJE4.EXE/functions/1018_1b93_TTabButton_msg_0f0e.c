
/* ==== TTabButton_msg_0f0e @ 1018:1b93 ==== 
 * signature: undefined __stdcall16far TTabButton_msg_0f0e(undefined4 * param_1)
 * body: 1018:1b93-1018:1bb5
 */

void __stdcall16far TTabButton_msg_0f0e(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  TControl_msg_0f0e(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


