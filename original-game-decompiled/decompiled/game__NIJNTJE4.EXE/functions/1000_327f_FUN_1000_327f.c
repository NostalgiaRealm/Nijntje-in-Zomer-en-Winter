
/* ==== FUN_1000_327f @ 1000:327f ==== 
 * signature: undefined __stdcall16far FUN_1000_327f(undefined4 param_1)
 * body: 1000:327f-1000:32bb
 */

void __stdcall16far FUN_1000_327f(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1068_288e();
  bVar1 = FUN_1000_32fe(param_1);
  if (!bVar1) {
    if (DAT_1070_0d20 < 2) {
      DAT_1070_0d20 = 4;
    }
    else {
      DAT_1070_0d20 = DAT_1070_0d20 + -1;
    }
    FUN_1000_2d88(param_1,0x15);
  }
  return;
}


