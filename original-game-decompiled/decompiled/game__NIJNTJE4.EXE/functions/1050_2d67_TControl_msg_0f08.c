
/* ==== TControl_msg_0f08 @ 1050:2d67 ==== 
 * signature: undefined __stdcall16far TControl_msg_0f08(undefined4 param_1)
 * body: 1050:2d67-1050:2d95
 */

void __stdcall16far TControl_msg_0f08(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x2b) != '\0') {
    FUN_1050_1deb(param_1);
    *(undefined1 *)((int)param_1 + 0x2b) = 1;
  }
  return;
}


