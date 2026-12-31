
/* ==== FUN_1050_0d08 @ 1050:0d08 ==== 
 * signature: undefined __stdcall16far FUN_1050_0d08(byte * param_1, byte * param_2)
 * body: 1050:0d08-1050:0d60
 */

void __stdcall16far FUN_1050_0d08(byte *param_1,byte *param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_104 [256];
  byte *local_4;
  
  local_4 = FUN_1068_34af(param_1,(byte *)CONCAT22(unaff_CS,(byte *)0xd06));
  if (local_4 == (byte *)0x0) {
    FUN_1068_341e(0xff,param_2,param_1);
  }
  else {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1068_3442(0xff,(uint)(local_4 + 1),param_1,pbVar1);
    FUN_1068_341e(0xff,param_2,pbVar1);
  }
  return;
}


