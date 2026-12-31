
/* ==== TWinControl_msg_0f19 @ 1050:563a ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f19(undefined4 param_1)
 * body: 1050:563a-1050:5665
 */

void __stdcall16far TWinControl_msg_0f19(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  SETWINDOWPOS(unaff_CS,*(undefined2 *)(*(char *)((int)param_1 + 0xa7) * 2 + 0x900),0,0,0,0,0);
  return;
}


