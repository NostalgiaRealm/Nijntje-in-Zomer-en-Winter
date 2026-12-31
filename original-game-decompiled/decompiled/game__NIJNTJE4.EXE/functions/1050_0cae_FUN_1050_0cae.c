
/* ==== FUN_1050_0cae @ 1050:0cae ==== 
 * signature: undefined __stdcall16far FUN_1050_0cae(byte * param_1, byte * param_2)
 * body: 1050:0cae-1050:0d05
 */

void __stdcall16far FUN_1050_0cae(byte *param_1,byte *param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_104 [256];
  byte *local_4;
  
  local_4 = FUN_1068_34af(param_1,(byte *)CONCAT22(unaff_CS,(byte *)((int)(undefined8 *)
                                                                          &DAT_1070_0ca8 + 4)));
  if (local_4 == (byte *)0x0) {
    FUN_1068_341e(0xff,param_2,param_1);
  }
  else {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1068_3442((uint)(local_4 + -1),1,param_1,pbVar1);
    FUN_1068_341e(0xff,param_2,pbVar1);
  }
  return;
}


