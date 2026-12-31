
/* ==== TCustomPanel_msg_0005 @ 1038:1726 ==== 
 * signature: undefined __stdcall16far TCustomPanel_msg_0005(undefined4 * param_1)
 * body: 1038:1726-1038:1750
 */

void __stdcall16far TCustomPanel_msg_0005(undefined4 *param_1)

{
  TWinControl_msg_0005(param_1);
  if ((*(byte *)((undefined4 *)param_1 + 6) & 1) == 0) {
    FUN_1068_3a3e();
  }
  return;
}


