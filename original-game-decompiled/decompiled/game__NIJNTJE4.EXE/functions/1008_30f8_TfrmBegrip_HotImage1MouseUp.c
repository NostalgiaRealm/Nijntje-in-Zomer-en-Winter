
/* ==== TfrmBegrip_HotImage1MouseUp @ 1008:30f8 ==== 
 * signature: undefined __stdcall16far TfrmBegrip_HotImage1MouseUp(undefined4 * param_1)
 * body: 1008:30f8-1008:313c
 */

void __stdcall16far TfrmBegrip_HotImage1MouseUp(undefined4 *param_1)

{
  bool bVar1;
  char in_stack_0000000e;
  
  FUN_1068_288e();
  FUN_1020_2d00();
  if ((((DAT_1070_0f28 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_0f23 == '\0')) &&
     (bVar1 = FUN_1008_336a(param_1), !bVar1)) {
    FUN_1008_2e0b(param_1);
  }
  return;
}


