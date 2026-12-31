
/* ==== FUN_1060_2ca8 @ 1060:2ca8 ==== 
 * signature: undefined __stdcall16far FUN_1060_2ca8(undefined4 param_1)
 * body: 1060:2ca8-1060:2d37
 */

void __stdcall16far FUN_1060_2ca8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  ulong uVar13;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x1e) == 0 && *(int *)(iVar5 + 0x20) == 0) {
    FUN_1060_2d43();
    return;
  }
  uVar13 = ZEXT24(DAT_1070_0c24);
  uVar2 = *(int *)((int)*(undefined4 *)(iVar5 + 0x1e) + 8) - 1;
  uVar1 = (uint)DAT_1070_0c24;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    DAT_1070_0c24 = &stack0xffee;
    while( true ) {
      puVar7 = (undefined2 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar5 + 0x1e),local_4);
      uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar3 = (undefined2 *)puVar7;
      uVar12 = puVar3[1];
      puVar11 = (undefined4 *)*puVar7;
      uVar10 = puVar3[3];
      puVar9 = (undefined4 *)puVar3[2];
      uVar8 = FUN_1060_4dcd(*(undefined4 *)(iVar5 + 0x12),(byte *)CONCAT22(uVar4,puVar3 + 4));
      FUN_1010_3c51((int)uVar8,(int)((ulong)uVar8 >> 0x10),(undefined4 *)CONCAT22(uVar10,puVar9),
                    (undefined4 *)CONCAT22(uVar12,puVar11));
      uVar1 = (uint)uVar13;
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1070_0c24 = (undefined1 *)uVar1;
  FUN_1060_2d47(param_1);
  return;
}


