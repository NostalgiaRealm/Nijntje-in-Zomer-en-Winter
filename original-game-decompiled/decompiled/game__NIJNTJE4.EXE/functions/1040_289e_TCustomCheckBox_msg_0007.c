
/* ==== TCustomCheckBox_msg_0007 @ 1040:289e ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_msg_0007(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1040:289e-1040:28d7
 */

void __stdcall16far
TCustomCheckBox_msg_0007(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if ((*(char *)((int)(undefined4 *)param_1 + 0xa5) != '\0') &&
     (DAT_1070_0926 != 0 || DAT_1070_0928 != 0)) {
    uVar2 = FUN_1050_626c(param_1);
    unaff_CS = 0x13a0;
    UPDATEWINDOW(0x1050,uVar2);
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_3);
  return;
}


