
/* ==== FUN_1068_090e @ 1068:090e ==== 
 * signature: undefined __stdcall16far FUN_1068_090e(byte * param_1, byte * param_2)
 * body: 1068:090e-1068:0960
 */

void __stdcall16far FUN_1068_090e(byte *param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_104 [256];
  uint local_4;
  
  for (local_4 = (uint)*param_1;
      ((0 < (int)local_4 && (((byte *)param_1)[local_4] != 0x3a)) &&
      (((byte *)param_1)[local_4] != 0x5c)); local_4 = local_4 - 1) {
  }
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
  FUN_1068_3442(local_4,1,param_1,pbVar1);
  FUN_1068_341e(0xff,param_2,pbVar1);
  return;
}


