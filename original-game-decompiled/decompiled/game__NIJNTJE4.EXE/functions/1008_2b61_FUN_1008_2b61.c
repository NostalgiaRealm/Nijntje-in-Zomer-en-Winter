
/* ==== FUN_1008_2b61 @ 1008:2b61 ==== 
 * signature: undefined __stdcall16far FUN_1008_2b61(void)
 * body: 1008:2b61-1008:2ba2
 */

void __stdcall16far FUN_1008_2b61(void)

{
  undefined4 uVar1;
  
  FUN_1068_288e();
  uVar1 = FUN_1020_2d7d(2,1);
  if ((int)uVar1 == 1) {
    DAT_1070_0d6e = 0x61;
    DAT_1070_0d6f = 0x62;
  }
  else {
    DAT_1070_0d6e = 0x62;
    DAT_1070_0d6f = 0x61;
  }
  uVar1 = FUN_1020_2d7d(2,1);
  DAT_1070_0d60 = (int)uVar1;
  return;
}


