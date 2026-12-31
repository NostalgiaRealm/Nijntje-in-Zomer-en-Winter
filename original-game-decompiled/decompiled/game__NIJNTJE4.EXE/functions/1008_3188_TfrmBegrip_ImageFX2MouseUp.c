
/* ==== TfrmBegrip_ImageFX2MouseUp @ 1008:3188 ==== 
 * signature: undefined __stdcall16far TfrmBegrip_ImageFX2MouseUp(undefined4 * param_1)
 * body: 1008:3188-1008:31d2
 */

void __stdcall16far TfrmBegrip_ImageFX2MouseUp(undefined4 *param_1)

{
  bool bVar1;
  char in_stack_0000000e;
  
  FUN_1068_288e();
  FUN_1020_2d00();
  if ((((DAT_1070_0f28 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_0f23 == '\0')) &&
     (bVar1 = FUN_1008_336a(param_1), !bVar1)) {
    DAT_1070_0d62 = 2;
    FUN_1008_2830(param_1);
  }
  return;
}


