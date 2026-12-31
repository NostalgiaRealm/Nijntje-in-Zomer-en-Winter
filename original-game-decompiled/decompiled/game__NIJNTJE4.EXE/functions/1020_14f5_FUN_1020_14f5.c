
/* ==== FUN_1020_14f5 @ 1020:14f5 ==== 
 * signature: undefined __stdcall16far FUN_1020_14f5(undefined4 param_1)
 * body: 1020:14f5-1020:160b
 */

void __stdcall16far FUN_1020_14f5(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  
  FUN_1068_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  if (*(char *)(iVar7 + 0xd5) != '\0') {
    *(undefined1 *)(iVar7 + 0xd5) = 0;
    *(undefined2 *)(iVar7 + 0xcd) = 0;
    *(undefined2 *)(iVar7 + 0xcf) = 0;
    *(undefined2 *)(iVar7 + 0xa3) = 0;
    *(undefined2 *)(iVar7 + 0xa5) = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x18);
    uVar4 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar7 + 0xa9) = uVar4;
  }
  if ((*(int *)(iVar7 + 0xcf) < 0) ||
     ((*(int *)(iVar7 + 0xcf) < 1 && (*(uint *)(iVar7 + 0xcd) < 0x65)))) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x1c);
    (*(code *)*puVar3)();
    FUN_1068_32db();
    iVar5 = FUN_1068_3318();
    *(int *)(iVar7 + 0xa7) = iVar5;
    uVar6 = (uint)*(char *)(iVar7 + 0xc9);
    puVar1 = (uint *)(iVar7 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar6;
    *(int *)(iVar7 + 0xcf) =
         *(int *)(iVar7 + 0xcf) + ((int)uVar6 >> 0xf) + (uint)CARRY2(uVar2,uVar6);
  }
  else {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0xc4) + 0x1c);
    uVar4 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar7 + 0xa7) = uVar4;
    piVar12 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xa3));
    puVar9 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar7 + 0xc4));
    piVar11 = (int *)CONCAT22(uVar8,(int *)(iVar7 + 0xa3));
    puVar10 = (undefined4 *)FUN_1048_5952(*(undefined4 *)(iVar7 + 0x9f));
    FUN_1048_1ae2(puVar10,piVar11,puVar9,piVar12);
    FUN_1020_078e(param_1);
  }
  return;
}


