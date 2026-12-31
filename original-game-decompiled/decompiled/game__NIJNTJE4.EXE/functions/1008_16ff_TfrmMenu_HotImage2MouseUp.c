
/* ==== TfrmMenu_HotImage2MouseUp @ 1008:16ff ==== 
 * signature: undefined __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1, undefined2 param_2)
 * body: 1008:16ff-1008:178c
 */

void __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char in_stack_0000000e;
  
  FUN_1068_288e();
  FUN_1020_2d00();
  if (((DAT_1070_0f28 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_0f23 == '\0')) {
    DAT_1070_0d54 =
         (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1000_3972,'\x01',param_1,param_2);
    if (DAT_1070_0f11 != '\0') {
      uVar1 = FUN_1050_626c(DAT_1070_0d54);
      SETSYSMODALWINDOW(0x1050,uVar1);
    }
    FUN_1058_5743(DAT_1070_0d54);
    FUN_1068_3953(DAT_1070_0d54);
    if (DAT_1070_0f11 != '\0') {
      uVar1 = FUN_1050_626c(DAT_1070_0d4e);
      SETSYSMODALWINDOW(0x1050,uVar1);
    }
  }
  return;
}


