
/* ==== FUN_1020_0dfd @ 1020:0dfd ==== 
 * signature: undefined __stdcall16far FUN_1020_0dfd(undefined4 param_1)
 * body: 1020:0dfd-1020:0f6d
 */

void __stdcall16far FUN_1020_0dfd(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  
  FUN_1068_288e();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(char *)(iVar9 + 0xd5) != '\0') {
    *(undefined1 *)(iVar9 + 0xd5) = 0;
    *(undefined2 *)(iVar9 + 0xcd) = 0;
    *(undefined2 *)(iVar9 + 0xcf) = 0;
  }
  if ((*(int *)(iVar9 + 0xcf) < 0) ||
     ((*(int *)(iVar9 + 0xcf) < 1 && (*(uint *)(iVar9 + 0xcd) < 0x65)))) {
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    (*(code *)*puVar3)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar4,
                       (int)((ulong)puVar4 >> 0x10));
    FUN_1068_32db();
    iVar5 = FUN_1068_3318();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    (*(code *)*puVar3)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar4,
                       (int)((ulong)puVar4 >> 0x10));
    iVar6 = FUN_1068_3318();
    *(int *)(iVar9 + 0xa3) = iVar6;
    *(int *)(iVar9 + 0xa7) = *(int *)(iVar9 + 0xa3) + iVar5;
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar3)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar4,
                       (int)((ulong)puVar4 >> 0x10));
    FUN_1068_32db();
    iVar5 = FUN_1068_3318();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    (*(code *)*puVar3)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar4,
                       (int)((ulong)puVar4 >> 0x10));
    iVar6 = FUN_1068_3318();
    *(int *)(iVar9 + 0xa5) = iVar6;
    *(int *)(iVar9 + 0xa9) = *(int *)(iVar9 + 0xa5) + iVar5;
    uVar7 = (uint)*(char *)(iVar9 + 0xc9);
    puVar1 = (uint *)(iVar9 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(iVar9 + 0xcf) =
         *(int *)(iVar9 + 0xcf) + ((int)uVar7 >> 0xf) + (uint)CARRY2(uVar2,uVar7);
  }
  else {
    FUN_1020_078e(param_1);
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x1c);
    uVar8 = (*(code *)*puVar3)(0x1020,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)(iVar9 + 0xa7) = uVar8;
    puVar4 = (undefined4 *)*(undefined4 *)(iVar9 + 0xc4);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x18);
    uVar8 = (*(code *)*puVar3)(0x1020,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    *(undefined2 *)(iVar9 + 0xa9) = uVar8;
  }
  return;
}


