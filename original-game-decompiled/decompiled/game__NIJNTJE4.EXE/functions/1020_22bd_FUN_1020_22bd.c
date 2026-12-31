
/* ==== FUN_1020_22bd @ 1020:22bd ==== 
 * signature: undefined __stdcall16far FUN_1020_22bd(undefined4 param_1)
 * body: 1020:22bd-1020:24da
 */

void __stdcall16far FUN_1020_22bd(undefined4 param_1)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined2 *puVar13;
  
  puVar13 = (undefined2 *)0x22c8;
  FUN_1068_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if (*(char *)(iVar7 + 0xd5) != '\0') {
    *(undefined1 *)(iVar7 + 0xd5) = 0;
    *(undefined2 *)(iVar7 + 0xcd) = 0;
    *(undefined2 *)(iVar7 + 0xcf) = 0;
    puVar13 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)(iVar7 + 0xa3));
    *(undefined2 *)(iVar7 + 0xa3) = 0;
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x1c);
    uVar3 = (*(code *)*puVar2)((undefined2 *)&DAT_1070_1068,
                               (undefined4 *)(undefined4 *)*(undefined4 *)(iVar7 + 0xc4));
    ((undefined2 *)puVar13)[2] = uVar3;
  }
  uVar4 = (uint)*(char *)(iVar7 + 0xc9);
  iVar6 = ((int)uVar4 >> 0xf) + *(int *)(iVar7 + 0xcf) + (uint)CARRY2(uVar4,*(uint *)(iVar7 + 0xcd))
  ;
  if ((iVar6 < 0) || ((iVar6 < 1 && (uVar4 + *(uint *)(iVar7 + 0xcd) < 0x65)))) {
    uVar5 = (uint)*(char *)(iVar7 + 0xc9);
    puVar1 = (uint *)(iVar7 + 0xcd);
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(iVar7 + 0xcf) =
         *(int *)(iVar7 + 0xcf) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar4,uVar5);
    puVar9 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar2 = (undefined2 *)((int)*puVar9 + 0x18);
    uVar3 = (*(code *)*puVar2)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar9,
                               (int)((ulong)puVar9 >> 0x10),puVar13);
    *(undefined2 *)(iVar7 + 0xa9) = uVar3;
    puVar9 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar13 = (undefined2 *)((int)*puVar9 + 0x18);
    uVar3 = (*(code *)*puVar13)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar9,
                                (int)((ulong)puVar9 >> 0x10),*(undefined2 *)(iVar7 + 0xcd));
    uVar3 = MULDIV((undefined2 *)&DAT_1070_1068,100,uVar3);
    *(undefined2 *)(iVar7 + 0xa5) = uVar3;
    puVar9 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar13 = (undefined2 *)((int)*puVar9 + 0x18);
    uVar3 = (*(code *)*puVar13)(0x13a0,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10),
                                100 - *(char *)(iVar7 + 0xc9));
    uVar3 = MULDIV(0x13a0,100,uVar3);
    *(undefined2 *)(iVar7 + 0xb1) = uVar3;
    puVar13 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x18);
    (*(code *)*puVar13)();
    uVar3 = MULDIV();
    *(undefined2 *)(iVar7 + 0xad) = uVar3;
    piVar12 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xa3));
    puVar9 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar7 + 0x9f));
    piVar11 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xab));
    puVar10 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar7 + 0x9f));
    FUN_1048_1ae2(puVar10,piVar11,puVar9,piVar12);
    puVar9 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar13 = (undefined2 *)((int)*puVar9 + 0x18);
    uVar3 = (*(code *)*puVar13)(0x1048,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10),
                                *(undefined2 *)(iVar7 + 0xcd));
    uVar3 = MULDIV(0x1048,100,uVar3);
    *(undefined2 *)(iVar7 + 0xa9) = uVar3;
    *(undefined2 *)(iVar7 + 0xa5) = 0;
    puVar9 = (undefined4 *)*(undefined4 *)(iVar7 + 0xc4);
    puVar13 = (undefined2 *)((int)*puVar9 + 0x18);
    uVar3 = (*(code *)*puVar13)(0x13a0,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10));
    *(undefined2 *)(iVar7 + 0xb1) = uVar3;
    puVar13 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x18);
    (*(code *)*puVar13)();
    uVar3 = MULDIV();
    *(undefined2 *)(iVar7 + 0xad) = uVar3;
    piVar12 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xa3));
    puVar9 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar7 + 0xc4));
    piVar11 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xab));
    puVar10 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar7 + 0x9f));
    FUN_1048_1ae2(puVar10,piVar11,puVar9,piVar12);
  }
  else {
    FUN_1020_078e(param_1);
  }
  return;
}


