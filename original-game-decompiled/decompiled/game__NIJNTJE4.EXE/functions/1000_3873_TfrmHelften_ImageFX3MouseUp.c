
/* ==== TfrmHelften_ImageFX3MouseUp @ 1000:3873 ==== 
 * signature: undefined __stdcall16far TfrmHelften_ImageFX3MouseUp(undefined4 * param_1)
 * body: 1000:3873-1000:38cd
 */

void __stdcall16far TfrmHelften_ImageFX3MouseUp(undefined4 *param_1)

{
  bool bVar1;
  char in_stack_0000000e;
  
  FUN_1068_288e();
  FUN_1020_2d00();
  if ((((DAT_1070_0f28 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_0f23 == '\0')) &&
     (((bVar1 = FUN_1000_32fe(param_1), !bVar1 && (DAT_1070_0d40 == '\0')) && (DAT_1070_0d3c != 0)))
     ) {
    DAT_1070_0d22 = 3;
    FUN_1000_3395(param_1);
  }
  return;
}


