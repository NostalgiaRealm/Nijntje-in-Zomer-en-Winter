
/* ==== TControl_msg_00a1 @ 1050:286d ==== 
 * signature: undefined __stdcall16far TControl_msg_00a1(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:286d-1050:2895
 */

void __stdcall16far TControl_msg_00a1(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  
  FUN_1050_1a38((undefined4 *)param_1,param_1._2_2_,(undefined4 *)param_1,param_1._2_2_);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1050,param_1,param_2,param_3);
  return;
}


