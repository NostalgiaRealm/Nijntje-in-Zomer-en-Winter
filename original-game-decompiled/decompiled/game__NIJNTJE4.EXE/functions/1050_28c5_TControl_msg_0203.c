
/* ==== TControl_msg_0203 @ 1050:28c5 ==== 
 * signature: undefined __stdcall16far TControl_msg_0203(undefined4 * param_1, undefined4 param_2)
 * body: 1050:28c5-1050:2927
 */

void __stdcall16far TControl_msg_0203(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  FUN_1050_1a38((undefined4 *)param_1,param_1._2_2_,(undefined4 *)param_1,param_1._2_2_);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1050,param_1,param_2);
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x26) & 2) != 0) {
    FUN_1050_1fb3(param_1,'\x01');
  }
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x26) & 8) != 0) {
    FUN_1068_3a3e();
  }
  FUN_1050_27a5();
  return;
}


