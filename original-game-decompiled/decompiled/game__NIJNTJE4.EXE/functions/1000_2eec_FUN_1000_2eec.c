
/* ==== FUN_1000_2eec @ 1000:2eec ==== 
 * signature: undefined __stdcall16far FUN_1000_2eec(undefined4 * param_1)
 * body: 1000:2eec-1000:2f4a
 */

void __stdcall16far FUN_1000_2eec(undefined4 *param_1)

{
  FUN_1068_288e();
  if (DAT_1070_0d38 == DAT_1070_0d24) {
    DAT_1070_0d22 = 1;
    FUN_1000_3395(param_1);
  }
  else if (DAT_1070_0d3a == DAT_1070_0d24) {
    DAT_1070_0d22 = 2;
    FUN_1000_3395(param_1);
  }
  else if (DAT_1070_0d3c == DAT_1070_0d24) {
    DAT_1070_0d22 = 3;
    FUN_1000_3395(param_1);
  }
  return;
}


