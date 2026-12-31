
/* ==== FUN_1060_3c1f @ 1060:3c1f ==== 
 * signature: undefined __stdcall16far FUN_1060_3c1f(undefined4 param_1)
 * body: 1060:3c1f-1060:3c5c
 */

void __stdcall16far FUN_1060_3c1f(undefined4 param_1)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_106 [256];
  int local_6;
  int local_4;
  
  FUN_1060_2de3(param_1,4,0,(undefined1 *)CONCAT22(unaff_SS,&local_6));
  if ((local_4 != DAT_1070_0b04) || (local_6 != DAT_1070_0b02)) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1068_07eb(0xf008,pbVar1);
    FUN_1060_29e2(pbVar1);
  }
  return;
}


