
/* ==== FUN_1048_698d @ 1048:698d ==== 
 * signature: undefined2 __stdcall16far FUN_1048_698d(undefined4 param_1)
 * body: 1048:698d-1048:6a4c
 */

undefined2 __stdcall16far FUN_1048_698d(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  iVar2 = *(int *)(iVar10 + 8);
  uVar3 = *(uint *)(iVar10 + 4);
  puVar1 = (uint *)(iVar10 + 8);
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)(iVar10 + 10) = *(int *)(iVar10 + 10) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar6,uVar3);
  puVar5 = (undefined4 *)*(undefined4 *)(iVar10 + 0xe);
  uVar14 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar11 = (undefined4 *)puVar5;
  puVar4 = (undefined2 *)((int)*puVar5 + 0x1c);
  uVar6 = (*(code *)*puVar4)();
  if (((int)uVar6 >> 0xf < *(int *)(iVar10 + 10)) ||
     (((int)uVar6 >> 0xf <= *(int *)(iVar10 + 10) && (uVar6 < *(uint *)(iVar10 + 8))))) {
    iVar8 = *(int *)(iVar10 + 0xc) >> 0xf;
    iVar7 = FUN_1068_32db();
    puVar5 = (undefined4 *)*(undefined4 *)(iVar10 + 0xe);
    puVar12 = (undefined4 *)puVar5;
    iVar9 = (int)((ulong)puVar5 >> 0x10);
    puVar4 = (undefined2 *)((int)*puVar5 + 0x1c);
    uVar6 = (*(code *)*puVar4)((undefined2 *)&DAT_1070_1068,puVar12,iVar9,iVar7,iVar8,puVar11,uVar14
                              );
    iVar9 = ((int)uVar6 >> 0xf) + iVar9 + (uint)CARRY2(uVar6,(uint)puVar12);
    if ((0 < iVar9) || ((-1 < iVar9 && (0x8000 < uVar6 + (int)puVar12)))) {
      FUN_1048_238f(0xf023);
    }
    puVar5 = (undefined4 *)*(undefined4 *)(iVar10 + 0xe);
    puVar4 = (undefined2 *)((int)*puVar5 + 0x28);
    (*(code *)*puVar4)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar5,
                       (int)((ulong)puVar5 >> 0x10));
  }
  uVar14 = *(undefined2 *)((int)*(undefined4 *)(iVar10 + 0x16) + 8);
  FUN_1060_0bfa((undefined4 *)*(undefined4 *)(iVar10 + 0x16),iVar2,iVar2 >> 0xf);
  return uVar14;
}


