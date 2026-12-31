
/* ==== TfrmBegrip_ImageFX1MouseUp @ 1008:313d ==== 
 * signature: undefined __stdcall16far TfrmBegrip_ImageFX1MouseUp(undefined4 * param_1)
 * body: 1008:313d-1008:3187
 */

void __stdcall16far TfrmBegrip_ImageFX1MouseUp(undefined4 *param_1)

{
  bool bVar1;
  char in_stack_0000000e;
  
  FUN_1068_288e();
  FUN_1020_2d00();
  if ((((DAT_1070_0f28 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_0f23 == '\0')) &&
     (bVar1 = FUN_1008_336a(param_1), !bVar1)) {
    DAT_1070_0d62 = 1;
    FUN_1008_2830(param_1);
  }
  return;
}


