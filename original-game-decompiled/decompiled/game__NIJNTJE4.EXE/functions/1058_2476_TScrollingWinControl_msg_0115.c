
/* ==== TScrollingWinControl_msg_0115 @ 1058:2476 ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_msg_0115(undefined4 * param_1, undefined4 param_2)
 * body: 1058:2476-1058:24a9
 */

void __stdcall16far TScrollingWinControl_msg_0115(undefined4 *param_1,undefined4 param_2)

{
  if (*(int *)((int)param_2 + 6) == 0) {
    FUN_1058_1b71(((undefined4 *)param_1)[0x37],param_2);
  }
  else {
    TWinControl_msg_0115(param_1,param_2);
  }
  return;
}


