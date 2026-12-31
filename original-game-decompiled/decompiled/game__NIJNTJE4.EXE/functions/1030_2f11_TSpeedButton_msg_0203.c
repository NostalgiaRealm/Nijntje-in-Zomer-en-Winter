
/* ==== TSpeedButton_msg_0203 @ 1030:2f11 ==== 
 * signature: undefined __stdcall16far TSpeedButton_msg_0203(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1030:2f11-1030:2f3c
 */

void __stdcall16far TSpeedButton_msg_0203(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  TControl_msg_0203(param_1,CONCAT22(param_3,param_2));
  if (*(char *)((undefined4 *)param_1 + 0x25) != '\0') {
    FUN_1068_3a3e();
  }
  return;
}


