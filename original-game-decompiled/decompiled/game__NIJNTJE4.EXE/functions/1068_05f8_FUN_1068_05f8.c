
/* ==== FUN_1068_05f8 @ 1068:05f8 ==== 
 * signature: int __stdcall16far FUN_1068_05f8(byte * param_1, byte * param_2)
 * body: 1068:05f8-1068:0626
 */

int __stdcall16far FUN_1068_05f8(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar7 = (byte *)param_2 + 1;
  bVar2 = *param_2;
  bVar4 = *param_1;
  pbVar8 = (byte *)param_1 + 1;
  bVar5 = bVar2;
  if (bVar4 < bVar2) {
    bVar5 = bVar4;
  }
  uVar6 = (uint)bVar5;
  bVar11 = true;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pbVar3 = pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar1 = pbVar7;
    pbVar7 = pbVar7 + 1;
    bVar11 = *pbVar1 == *pbVar3;
  } while (bVar11);
  if (!bVar11) {
    bVar2 = pbVar7[-1];
    bVar4 = pbVar8[-1];
  }
  return (uint)bVar2 - (uint)bVar4;
}


