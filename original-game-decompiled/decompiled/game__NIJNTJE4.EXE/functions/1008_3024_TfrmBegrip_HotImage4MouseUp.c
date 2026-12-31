
/* ==== TfrmBegrip_HotImage4MouseUp @ 1008:3024 ==== 
 * signature: undefined __stdcall16far TfrmBegrip_HotImage4MouseUp(undefined4 param_1)
 * body: 1008:3024-1008:306d
 */

void __stdcall16far TfrmBegrip_HotImage4MouseUp(undefined4 param_1)

{
  bool bVar1;
  char in_stack_0000000e;
  
  FUN_1068_288e();
  FUN_1020_2d00();
  if ((((DAT_1070_0f28 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_0f23 == '\0')) &&
     (bVar1 = FUN_1008_336a(param_1), !bVar1)) {
    DAT_1070_0d64 = 0;
    FUN_1008_2fbd(param_1);
  }
  return;
}


