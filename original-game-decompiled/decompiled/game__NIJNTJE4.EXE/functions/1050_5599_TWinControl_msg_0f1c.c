
/* ==== TWinControl_msg_0f1c @ 1050:5599 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f1c(undefined4 * param_1, undefined4 param_2)
 * body: 1050:5599-1050:55c2
 */

void __stdcall16far TWinControl_msg_0f1c(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1050_433a(param_1,param_2);
  if ((char)uVar1 == '\0') {
    TControl_msg_0f1c((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),param_2);
  }
  return;
}


