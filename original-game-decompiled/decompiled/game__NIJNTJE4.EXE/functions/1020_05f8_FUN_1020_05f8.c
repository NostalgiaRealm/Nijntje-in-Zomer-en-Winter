
/* ==== FUN_1020_05f8 @ 1020:05f8 ==== 
 * signature: undefined __stdcall16far FUN_1020_05f8(undefined4 * param_1, byte * param_2)
 * body: 1020:05f8-1020:06c3
 */

void __stdcall16far FUN_1020_05f8(undefined4 *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined2 uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  byte local_102;
  byte abStack_101 [251];
  undefined2 uStack_6;
  
  uStack_6 = 0x603;
  FUN_1068_288e();
  pbVar8 = (byte *)param_2;
  local_102 = *param_2;
  pbVar2 = abStack_101;
  for (uVar7 = (uint)local_102; pbVar8 = pbVar8 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
    pbVar1 = pbVar2;
    pbVar2 = pbVar2 + 1;
    *pbVar1 = *pbVar8;
  }
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  cVar5 = FUN_1020_26f3(param_1);
  if (cVar5 == '\0') {
    puVar4 = (undefined4 *)puVar9[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x30);
    (*(code *)*puVar3)(0x1020,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),&local_102);
    *(undefined2 *)((int)puVar9 + 0xab) = 0;
    *(undefined2 *)((int)puVar9 + 0xad) = 0;
    puVar4 = (undefined4 *)puVar9[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    uVar6 = (*(code *)*puVar3)(0x1020,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)((int)puVar9 + 0xaf) = uVar6;
    puVar4 = (undefined4 *)puVar9[0x31];
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    uVar6 = (*(code *)*puVar3)(0x1020,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)((int)puVar9 + 0xb1) = uVar6;
    if (*(char *)(puVar9 + 0x33) != '\0') {
      puVar4 = (undefined4 *)puVar9[0x31];
      puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
      (*(code *)*puVar3)(0x1020,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
      FUN_1050_17bf(param_1);
      puVar4 = (undefined4 *)puVar9[0x31];
      puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
      (*(code *)*puVar3)(0x1050,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
      FUN_1050_17e1(param_1);
    }
  }
  return;
}


