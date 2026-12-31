
/* ==== FUN_1058_16a6 @ 1058:16a6 ==== 
 * signature: uint __stdcall16far FUN_1058_16a6(byte * param_1, undefined1 param_2)
 * body: 1058:16a6-1058:170e
 */

uint __stdcall16far FUN_1058_16a6(byte *param_1,undefined1 param_2)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte *pbVar3;
  byte local_206 [256];
  byte local_106 [256];
  byte *local_6;
  
  local_6 = FUN_1068_34af(param_1,(byte *)CONCAT22(unaff_CS,(byte *)0x16a4));
  uVar1 = 0;
  if ((local_6 != (byte *)0x0) && (uVar1 = (uint)*param_1, (int)local_6 < (int)uVar1)) {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1068_3520(((byte *)param_1)[(int)(local_6 + 1)],pbVar3);
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1068_3520(param_2,pbVar2);
    uVar1 = FUN_1068_0678(pbVar2,pbVar3);
    if (uVar1 == 0) {
      return 1;
    }
  }
  return uVar1 & 0xff00;
}


