
/* ==== FUN_1028_0c72 @ 1028:0c72 ==== 
 * signature: undefined __stdcall16far FUN_1028_0c72(undefined4 * param_1, int param_2, char param_3)
 * body: 1028:0c72-1028:102e
 */

void __stdcall16far FUN_1028_0c72(undefined4 *param_1,int param_2,char param_3)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int local_2a [4];
  undefined1 local_22 [4];
  int local_1e [2];
  undefined4 *local_1a;
  undefined2 uStack_18;
  undefined1 local_16 [8];
  undefined4 local_e;
  char local_9;
  int local_8;
  int local_6;
  
  local_6 = 0xc7d;
  FUN_1068_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar7 + 0x175) == '\0') || (param_3 != *(char *)((int)puVar7 + 0x176))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uStack_18 = (undefined2)((ulong)puVar7[0x36] >> 0x10);
  local_1a = (undefined4 *)(undefined4 *)puVar7[0x36];
  FUN_1048_174e(*(undefined4 *)((int)local_1a + 0xf),'\0');
  FUN_1048_1656(*(undefined4 *)((int)local_1a + 0xf),0xfff0,0xffff);
  FUN_1048_13ac(*(undefined4 *)((int)local_1a + 0xb),0xfff9,0xffff);
  FUN_1048_14c7(*(undefined4 *)((int)local_1a + 0xb),1);
  FUN_1048_1db1((undefined4 *)CONCAT22(uStack_18,local_1a),*(undefined2 *)(puVar7 + 9),
                param_2 + *(int *)((int)puVar7 + 0x17f),0,param_2);
  if (bVar2) {
    FUN_1048_13ac(*(undefined4 *)((int)local_1a + 0xb),0xffef,0xffff);
    FUN_1048_1d47((undefined4 *)CONCAT22(uStack_18,local_1a),*(int *)(puVar7 + 9) + -2,param_2 + 1);
    FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_18,local_1a),1,param_2 + 1);
    FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_18,local_1a),1,
                  param_2 + *(int *)((int)puVar7 + 0x17f) + -1);
  }
  else {
    FUN_1048_13ac(*(undefined4 *)((int)local_1a + 0xb),0xffeb,0xffff);
    FUN_1048_1d47((undefined4 *)CONCAT22(uStack_18,local_1a),*(int *)(puVar7 + 9) + -2,param_2 + 1);
    FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_18,local_1a),1,param_2 + 1);
    FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_18,local_1a),1,
                  param_2 + *(int *)((int)puVar7 + 0x17f) + -1);
    FUN_1048_13ac(*(undefined4 *)((int)local_1a + 0xb),0xffef,0xffff);
    FUN_1048_1d47((undefined4 *)CONCAT22(uStack_18,local_1a),*(int *)(puVar7 + 9) + -2,param_2 + 2);
    FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_18,local_1a),*(int *)(puVar7 + 9) + -2,
                  param_2 + *(int *)((int)puVar7 + 0x17f) + -2);
    FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_18,local_1a),1,
                  param_2 + *(int *)((int)puVar7 + 0x17f) + -2);
  }
  if ((*(char *)((int)puVar7 + 0x2a) == '\0') && ((*(byte *)(puVar7 + 6) & 0x10) == 0)) {
    local_9 = '\x01';
  }
  else if ((*(char *)((int)puVar7 + 0x2cb) == '\0') || ((*(byte *)(puVar7 + 6) & 0x10) != 0)) {
    if (*(char *)((int)puVar7 + param_3 * 0x10 + 0xdd) == '\0') {
      local_9 = '\x01';
    }
    else {
      local_9 = '\0';
      if (*(char *)((int)puVar7 + param_3 * 0x10 + 0xde) != '\0') {
        local_9 = '\x02';
      }
    }
  }
  else if (*(char *)((int)puVar7 + param_3 * 0x10 + 0xdf) == '\0') {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
    if (*(char *)((int)puVar7 + param_3 * 0x10 + 0xde) != '\0') {
      local_9 = '\x02';
    }
  }
  uVar5 = *(undefined2 *)((int)puVar7 + local_9 * 4 + param_3 * 0x10 + 0xe2);
  local_e = (int *)CONCAT22(uVar5,*(int **)(puVar7 + param_3 * 4 + local_9 + 0x38));
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x1c);
  iVar3 = (*(code *)*puVar1)(0x1048,*(int **)(puVar7 + param_3 * 4 + local_9 + 0x38),uVar5);
  local_6 = *(int *)((int)puVar7 + 0x17f) / 2 - iVar3 / 2;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x18);
  iVar3 = (*(code *)*puVar1)();
  local_8 = *(int *)(puVar7 + 9) / 2 - iVar3 / 2;
  if (bVar2) {
    local_6 = local_6 + 1;
    local_8 = local_8 + 1;
  }
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x1c);
  piVar12 = local_e;
  iVar3 = (*(code *)*puVar1)(0x1048,(int *)local_e,(int)((ulong)local_e >> 0x10),local_8,
                             param_2 + local_6,local_22);
  iVar9 = (int)((ulong)local_e >> 0x10);
  piVar11 = (int *)local_e;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x18);
  iVar4 = (*(code *)*puVar1)(0x1048);
  FUN_1060_067d(iVar4,(int)piVar11,iVar9,iVar3,piVar12);
  piVar14 = (int *)CONCAT22(unaff_SS,local_2a);
  uVar13 = 0;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x1c);
  piVar12 = local_e;
  uVar5 = (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060);
  uVar10 = (undefined2)((ulong)local_e >> 0x10);
  piVar11 = (int *)local_e;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_e + 0x18);
  uVar6 = (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060);
  FUN_1060_0657(uVar6,piVar11,uVar10,uVar5,piVar12);
  FUN_1048_18f5((undefined4 *)CONCAT22(uStack_18,local_1a),0x8080,0,piVar12,uVar13,piVar14);
  uVar5 = FUN_1050_626c(param_1);
  iVar4 = 0x1050;
  iVar3 = GETFOCUS(0x1050,uVar5);
  if ((iVar3 == iVar4) && (param_3 == *(char *)((int)puVar7 + 0x19d))) {
    piVar11 = local_1e;
    uVar5 = unaff_SS;
    FUN_1060_067d(*(int *)(puVar7 + 9),*(int *)((int)puVar7 + 0x17f),0,param_2,
                  (int *)CONCAT22(unaff_SS,piVar11));
    FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_16),(undefined1 *)CONCAT22(uVar5,piVar11))
    ;
    INFLATERECT((undefined2 *)&DAT_1070_1068,0xfffd,0xfffd,local_16);
    if (bVar2) {
      OFFSETRECT(0x13a0,1,1,local_16);
    }
    FUN_1048_2058((undefined4 *)puVar7[0x36]);
    DRAWFOCUSRECT(0x1048,local_16,unaff_SS);
  }
  return;
}


