
/* ==== TfrmHelften_FormKeyUp @ 1000:2f4b ==== 
 * signature: undefined __stdcall16far TfrmHelften_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:2f4b-1000:2fed
 */

void __stdcall16far TfrmHelften_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1068_288e();
  if (DAT_1070_0f21 == '\0') {
    DAT_1070_0d41 = 1;
    FUN_1000_2eec(param_1);
  }
  else if (DAT_1070_0f21 == '\x01') {
    if (*param_3 == 0x20) {
      DAT_1070_0d41 = 1;
      FUN_1000_2eec(param_1);
    }
  }
  else if (DAT_1070_0f21 == '\x02') {
    iVar1 = *param_3;
    if (iVar1 == 0x20) {
      FUN_1000_2eec(param_1);
    }
    else if (iVar1 == 0x25) {
      FUN_1000_327f(param_1);
    }
    else if (iVar1 == 0x27) {
      FUN_1000_32bc(param_1);
    }
    else if (iVar1 == 0x26) {
      FUN_1000_3255(param_1);
    }
    else if (iVar1 == 0x28) {
      FUN_1000_3117(param_1);
    }
  }
  return;
}


