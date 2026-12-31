
/* ==== TScrollingWinControl_msg_0114 @ 1058:2442 ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_msg_0114(undefined4 * param_1, undefined4 param_2)
 * body: 1058:2442-1058:2475
 */

void __stdcall16far TScrollingWinControl_msg_0114(undefined4 *param_1,undefined4 param_2)

{
  if (*(int *)((int)param_2 + 6) == 0) {
    FUN_1058_1b71(((undefined4 *)param_1)[0x36],param_2);
  }
  else {
    TWinControl_msg_0114(param_1,param_2);
  }
  return;
}


