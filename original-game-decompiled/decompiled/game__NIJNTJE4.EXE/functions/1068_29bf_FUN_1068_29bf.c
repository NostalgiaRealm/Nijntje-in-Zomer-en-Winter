
/* ==== FUN_1068_29bf @ 1068:29bf ==== 
 * signature: undefined __stdcall16far FUN_1068_29bf(byte * param_1, undefined2 * param_2)
 * body: 1068:29bf-1068:2a02
 */

void __stdcall16far FUN_1068_29bf(byte *param_1,undefined2 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar6 = (byte *)((undefined2 *)param_2 + 1);
  *param_2 = 0;
  pbVar6[0] = 0xb0;
  pbVar6[1] = 0xd7;
  for (iVar3 = 0x16; pbVar6 = pbVar6 + 2, iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
  }
  uVar4 = 0x4f;
  pbVar5 = (byte *)param_1 + 1;
  if (0x4e < *param_1) goto LAB_1068_29ef;
  for (uVar4 = (uint)*param_1; uVar4 != 0; uVar4 = uVar4 - 1) {
LAB_1068_29ef:
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    if (*pbVar1 == 0) break;
    pbVar2 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar2 = *pbVar1;
  }
  *pbVar6 = 0;
  Ordinal_5();
  return;
}


