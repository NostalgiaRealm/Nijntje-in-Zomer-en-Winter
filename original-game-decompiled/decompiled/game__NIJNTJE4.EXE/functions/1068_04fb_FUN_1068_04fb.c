
/* ==== FUN_1068_04fb @ 1068:04fb ==== 
 * signature: byte * __stdcall16far FUN_1068_04fb(byte * param_1)
 * body: 1068:04fb-1068:0547
 */

byte * __stdcall16far FUN_1068_04fb(byte *param_1)

{
  byte *pbVar1;
  
  if (*param_1 == 0) {
    pbVar1 = (byte *)CONCAT22(DAT_1070_0b1c,DAT_1070_0b1a);
  }
  else {
    pbVar1 = (byte *)FUN_1068_25cc();
    FUN_1068_341e(0xff,pbVar1,param_1);
  }
  return pbVar1;
}


