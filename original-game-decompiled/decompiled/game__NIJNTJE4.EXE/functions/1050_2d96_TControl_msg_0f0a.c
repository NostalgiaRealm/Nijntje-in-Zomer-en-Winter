
/* ==== TControl_msg_0f0a @ 1050:2d96 ==== 
 * signature: undefined __stdcall16far TControl_msg_0f0a(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1050:2d96-1050:2dab
 */

void __stdcall16far TControl_msg_0f0a(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 8) = 1;
  *(undefined2 *)((int)param_3 + 10) = 0;
  return;
}


