
/* ==== TWinControl_msg_0104 @ 1050:5085 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0104(undefined4 * param_1, undefined4 param_2)
 * body: 1050:5085-1050:50b0
 */

void __stdcall16far TWinControl_msg_0104(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  
  cVar2 = FUN_1050_4f51(param_1,param_2);
  if (cVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)(0x1050,param_1,param_2);
  }
  return;
}


