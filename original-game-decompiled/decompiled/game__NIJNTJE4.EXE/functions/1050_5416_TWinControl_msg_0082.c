
/* ==== TWinControl_msg_0082 @ 1050:5416 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0082(undefined4 * param_1)
 * body: 1050:5416-1050:543e
 */

void __stdcall16far TWinControl_msg_0082(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xa2) = 0;
  *(undefined1 *)((int)(undefined4 *)param_1 + 0xa7) = 0;
  return;
}


