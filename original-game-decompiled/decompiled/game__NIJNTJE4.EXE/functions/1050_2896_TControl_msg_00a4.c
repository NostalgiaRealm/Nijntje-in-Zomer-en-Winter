
/* ==== TControl_msg_00a4 @ 1050:2896 ==== 
 * signature: undefined __stdcall16far TControl_msg_00a4(undefined4 * param_1, undefined4 param_2)
 * body: 1050:2896-1050:28c4
 */

void __stdcall16far TControl_msg_00a4(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1050_2928(param_1,*(undefined2 *)((int)param_2 + 6),*(undefined2 *)((int)param_2 + 4));
  return;
}


