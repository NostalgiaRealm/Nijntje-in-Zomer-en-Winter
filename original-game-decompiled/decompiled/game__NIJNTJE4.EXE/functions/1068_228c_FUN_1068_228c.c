
/* ==== FUN_1068_228c @ 1068:228c ==== 
 * signature: undefined2 __stdcall16far FUN_1068_228c(longdouble * param_1, byte * param_2)
 * body: 1068:228c-1068:2324
 */

undefined2 __stdcall16far FUN_1068_228c(longdouble *param_1,byte *param_2)

{
  byte bVar1;
  undefined1 extraout_AH;
  byte bVar2;
  byte *extraout_DX;
  byte *extraout_DX_00;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  uint uVar6;
  longdouble lVar7;
  
  uVar6 = 0;
  lVar7 = (longdouble)0;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar4 = (byte *)param_2;
  bVar2 = DAT_1070_10b7;
  FUN_1068_2325();
  bVar1 = *param_2;
  if ((bVar1 == 0x2b) || (bVar1 == 0x2d)) {
    pbVar4 = pbVar4 + 1;
  }
  FUN_1068_232c();
  pbVar3 = extraout_DX;
  if (bVar2 == *pbVar4) {
    pbVar4 = pbVar4 + 1;
    FUN_1068_232c();
    pbVar3 = extraout_DX_00;
  }
  if (pbVar4 != pbVar3) {
    if ((*pbVar4 & 0xdf) == 0x45) {
      pbVar4 = pbVar4 + 1;
      FUN_1068_2348();
    }
    FUN_1068_2325();
    if (*pbVar4 == 0) {
      FUN_1068_2378();
      if (bVar1 == 0x2d) {
        lVar7 = -lVar7;
      }
      if ((uVar6 & 9) == 0) {
        *param_1 = lVar7;
        return CONCAT11(extraout_AH,1);
      }
    }
  }
  return 0;
}


