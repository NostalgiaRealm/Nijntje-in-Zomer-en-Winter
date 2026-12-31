
/* ==== FUN_1000_32bc @ 1000:32bc ==== 
 * signature: undefined __stdcall16far FUN_1000_32bc(undefined4 param_1)
 * body: 1000:32bc-1000:32fd
 */

void __stdcall16far FUN_1000_32bc(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1068_288e();
  bVar1 = FUN_1000_32fe(param_1);
  if (!bVar1) {
    DAT_1070_0d41 = 0;
    if (DAT_1070_0d20 < 4) {
      DAT_1070_0d20 = DAT_1070_0d20 + 1;
    }
    else {
      DAT_1070_0d20 = 1;
    }
    FUN_1000_2d88(param_1,0x16);
  }
  return;
}


