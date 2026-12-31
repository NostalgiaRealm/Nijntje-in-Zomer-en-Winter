
/* ==== FUN_1068_0627 @ 1068:0627 ==== 
 * signature: int __stdcall16far FUN_1068_0627(byte * param_1, byte * param_2)
 * body: 1068:0627-1068:0677
 */

int __stdcall16far FUN_1068_0627(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar8 = (byte *)param_2 + 1;
  bVar2 = *param_2;
  bVar4 = *param_1;
  pbVar9 = (byte *)param_1 + 1;
  bVar6 = bVar2;
  if (bVar4 < bVar2) {
    bVar6 = bVar4;
  }
  uVar5 = (uint)bVar6;
  bVar12 = true;
LAB_1068_0644:
  do {
    if (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      pbVar3 = pbVar9;
      pbVar9 = pbVar9 + 1;
      pbVar1 = pbVar8;
      pbVar8 = pbVar8 + 1;
      bVar12 = *pbVar1 == *pbVar3;
      if (bVar12) goto LAB_1068_0644;
    }
    bVar6 = bVar2;
    bVar7 = bVar4;
    if (bVar12) goto LAB_1068_0671;
    bVar6 = pbVar8[-1];
    if ((0x60 < bVar6) && (bVar6 < 0x7b)) {
      bVar6 = bVar6 - 0x20;
    }
    bVar7 = pbVar9[-1];
    if ((0x60 < bVar7) && (bVar7 < 0x7b)) {
      bVar7 = bVar7 - 0x20;
    }
    bVar12 = bVar6 == bVar7;
    if (!bVar12) {
LAB_1068_0671:
      return (uint)bVar6 - (uint)bVar7;
    }
  } while( true );
}


