
/* ==== TCustomCheckBox_msg_2111 @ 1040:296c ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_msg_2111(undefined4 * param_1, undefined4 param_2)
 * body: 1040:296c-1040:2988
 */

void __stdcall16far TCustomCheckBox_msg_2111(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_2 + 6) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
    (*(code *)*puVar1)();
  }
  return;
}


