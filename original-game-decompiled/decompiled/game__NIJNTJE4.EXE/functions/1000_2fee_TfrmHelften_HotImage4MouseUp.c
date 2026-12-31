
/* ==== TfrmHelften_HotImage4MouseUp @ 1000:2fee ==== 
 * signature: undefined __stdcall16far TfrmHelften_HotImage4MouseUp(undefined4 param_1)
 * body: 1000:2fee-1000:3039
 */

void __stdcall16far TfrmHelften_HotImage4MouseUp(undefined4 param_1)

{
  bool bVar1;
  char in_stack_0000000e;
  
  FUN_1068_288e();
  FUN_1020_2d00();
  if ((((DAT_1070_0f28 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_0f23 == '\0')) &&
     ((bVar1 = FUN_1000_32fe(param_1), !bVar1 && (DAT_1070_0d40 == '\0')))) {
    FUN_1000_32bc(param_1);
  }
  return;
}


