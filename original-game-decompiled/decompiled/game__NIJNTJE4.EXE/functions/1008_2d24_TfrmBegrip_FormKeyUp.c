
/* ==== TfrmBegrip_FormKeyUp @ 1008:2d24 ==== 
 * signature: undefined __stdcall16far TfrmBegrip_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1008:2d24-1008:2dcd
 */

void __stdcall16far TfrmBegrip_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1068_288e();
  if (DAT_1070_0f21 != '\x03') {
    if (DAT_1070_0f21 == '\0') {
      DAT_1070_0d64 = 1;
      FUN_1008_2dce(param_1);
    }
    else if (DAT_1070_0f21 == '\x01') {
      if (*param_3 == 0x20) {
        DAT_1070_0d64 = 1;
        FUN_1008_2dce(param_1);
      }
    }
    else if (DAT_1070_0f21 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1008_2dce(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1008_2f56(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1008_2fbd(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1008_2f12(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1008_2e0b(param_1);
      }
    }
  }
  return;
}


