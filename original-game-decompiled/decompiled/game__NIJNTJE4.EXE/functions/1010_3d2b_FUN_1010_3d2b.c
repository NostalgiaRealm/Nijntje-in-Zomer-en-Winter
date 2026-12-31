
/* ==== FUN_1010_3d2b @ 1010:3d2b ==== 
 * signature: undefined __stdcall16far FUN_1010_3d2b(byte * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1010:3d2b-1010:3d99
 */

void __stdcall16far FUN_1010_3d2b(byte *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined2 *puVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined4 *)param_2;
  if (*(int *)((int)puVar6 + 10) == -1) {
    uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar7 = (int)*param_2;
    bVar1 = *(byte *)((uint)*(byte *)(iVar7 + 1) + iVar7 + 2);
    pbVar5 = (byte *)param_1;
    uVar10 = (undefined2)((ulong)param_3 >> 0x10);
    pbVar8 = (byte *)((int)(undefined4 *)param_3 + *(int *)(puVar6 + 2));
    bVar3 = *param_1;
    if (bVar1 <= *param_1) {
      bVar3 = bVar1;
    }
    *pbVar8 = bVar3;
    uVar4 = (uint)bVar3;
    while( true ) {
      pbVar8 = pbVar8 + 1;
      pbVar5 = pbVar5 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      *pbVar8 = *pbVar5;
    }
  }
  else if (*(int *)((int)puVar6 + 10) == -2) {
    puVar2 = (undefined2 *)(*(int *)(puVar6 + 2) + (int)*param_3);
    (*(code *)*puVar2)();
  }
  else {
    (**(code **)(puVar6 + 2))();
  }
  return;
}


