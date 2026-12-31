
/* ==== FUN_1020_1d01 @ 1020:1d01 ==== 
 * signature: undefined __stdcall16far FUN_1020_1d01(undefined4 * param_1)
 * body: 1020:1d01-1020:1e84
 */

void __stdcall16far FUN_1020_1d01(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined2 local_8;
  undefined2 *local_6;
  
  FUN_1068_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  if (*(char *)((int)puVar7 + 0xd5) != '\0') {
    *(undefined1 *)((int)puVar7 + 0xd5) = 0;
    *(undefined2 *)((int)puVar7 + 0xcd) = 0;
    *(undefined2 *)((int)puVar7 + 0xcf) = 0;
    *(undefined2 *)((int)puVar7 + 0xa5) = 0;
    *(undefined2 *)((int)puVar7 + 0xa3) = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)puVar7[0x31] + 0x1c);
    uVar6 = (*(code *)*puVar3)();
    *(undefined2 *)((int)puVar7 + 0xa7) = uVar6;
    _local_6 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)((int)puVar7 + 0xb3));
    puVar3 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar3)();
    *(undefined2 *)((int)puVar7 + 0xb9) = local_8;
    *_local_6 = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)puVar7[0x31] + 0x1c);
    uVar6 = (*(code *)*puVar3)();
    *(undefined2 *)((int)puVar7 + 0xb7) = uVar6;
  }
  if ((*(int *)((int)puVar7 + 0xcf) < 0) ||
     ((*(int *)((int)puVar7 + 0xcf) < 1 && (*(uint *)((int)puVar7 + 0xcd) < 0x65)))) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)puVar7[0x31] + 0x18);
    (*(code *)*puVar3)();
    FUN_1068_32db();
    iVar4 = FUN_1068_3318();
    *(int *)((int)puVar7 + 0xa9) = iVar4;
    *(int *)((int)puVar7 + 0xb5) =
         (*(int *)(puVar7 + 9) - (*(int *)((int)puVar7 + 0xa9) - *(int *)((int)puVar7 + 0xa5))) +
         *(int *)((int)puVar7 + 0xa5);
    uVar5 = (uint)*(char *)((int)puVar7 + 0xc9);
    puVar1 = (uint *)((int)puVar7 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)((int)puVar7 + 0xcf) =
         *(int *)((int)puVar7 + 0xcf) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar2,uVar5);
  }
  else {
    puVar3 = (undefined2 *)((int)*(undefined4 *)puVar7[0x31] + 0x18);
    uVar6 = (*(code *)*puVar3)();
    *(undefined2 *)((int)puVar7 + 0xa9) = uVar6;
    piVar12 = (int *)CONCAT22(uVar8,(int *)((int)puVar7 + 0xa3));
    puVar9 = (undefined4 *)FUN_1048_5952(puVar7[0x31]);
    piVar11 = (int *)CONCAT22(uVar8,(int *)((int)puVar7 + 0xa3));
    puVar10 = (undefined4 *)FUN_1048_5952(*(undefined4 *)((int)puVar7 + 0x9f));
    FUN_1048_1ae2(puVar10,piVar11,puVar9,piVar12);
    FUN_1020_078e(param_1);
  }
  return;
}


