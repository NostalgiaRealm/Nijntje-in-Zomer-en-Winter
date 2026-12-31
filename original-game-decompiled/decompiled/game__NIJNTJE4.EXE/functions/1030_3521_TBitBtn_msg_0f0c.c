
/* ==== TBitBtn_msg_0f0c @ 1030:3521 ==== 
 * signature: undefined __stdcall16far TBitBtn_msg_0f0c(undefined4 * param_1)
 * body: 1030:3521-1030:3543
 */

void __stdcall16far TBitBtn_msg_0f0c(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  TWinControl_msg_0f0c(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


