
/* ==== FUN_1028_1927 @ 1028:1927 ==== 
 * signature: undefined __stdcall16far FUN_1028_1927(undefined4 * param_1)
 * body: 1028:1927-1028:1c39
 */

void __stdcall16far FUN_1028_1927(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 local_1b6 [248];
  undefined1 local_be [8];
  int local_b6;
  int local_b4;
  int local_b2;
  int local_b0;
  undefined2 local_ae;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  byte *local_a2;
  byte local_9a [148];
  undefined2 uStack_6;
  
  uStack_6 = 0x1932;
  FUN_1068_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(char *)((int)puVar2 + 0x19e) != '\0') {
    FUN_1028_1c3a(param_1);
  }
  local_ae = 0;
  local_ac = 0;
  local_a8 = 0;
  if (*(char *)((int)puVar2 + 0x1b1) != '\0') {
    iVar3 = *(char *)((int)puVar2 + 0x1b1) * 4;
    local_a6 = *(undefined2 *)(iVar3 + 0x10e);
    local_a4 = *(undefined2 *)(iVar3 + 0x110);
  }
  if (*(char *)((int)puVar2 + 0x1cb) != '\0') {
    FUN_1068_0a77((byte *)CONCAT22(uVar4,(byte *)((int)puVar2 + 0x1cb)),
                  (byte *)CONCAT22(unaff_SS,local_9a));
    local_a2 = local_9a;
  }
  *(undefined2 *)((int)puVar2 + 0x1a5) = 0;
  *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
  if (*(char *)((int)puVar2 + 0x1ab) == '\0') {
    *(undefined2 *)((int)puVar2 + 0x1a5) = 2;
    *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
  }
  else {
    if (*(char *)((int)puVar2 + 0x1a9) != '\0') {
      *(undefined2 *)((int)puVar2 + 0x1a5) = 2;
      *(undefined2 *)((int)puVar2 + 0x1a7) = 0;
    }
    *(undefined1 *)((int)puVar2 + 0x1ab) = 0;
  }
  if (*(char *)(puVar2 + 0x6b) != '\0') {
    if (*(char *)((int)puVar2 + 0x1aa) != '\0') {
      uVar1 = *(undefined2 *)((int)puVar2 + 0x1a7);
      *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 1;
      *(undefined2 *)((int)puVar2 + 0x1a7) = uVar1;
    }
    *(undefined1 *)(puVar2 + 0x6b) = 0;
  }
  if (*(char *)((int)puVar2 + 0x1cb) != '\0') {
    uVar1 = *(undefined2 *)((int)puVar2 + 0x1a7);
    *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 0x200;
    *(undefined2 *)((int)puVar2 + 0x1a7) = uVar1;
  }
  if (*(char *)((int)puVar2 + 0x1b1) != '\0') {
    uVar1 = *(undefined2 *)((int)puVar2 + 0x1a7);
    *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 0x2000;
    *(undefined2 *)((int)puVar2 + 0x1a7) = uVar1;
  }
  if (*(char *)((int)puVar2 + 0x2ce) != '\0') {
    uVar1 = *(undefined2 *)((int)puVar2 + 0x1a7);
    *(uint *)((int)puVar2 + 0x1a5) = *(uint *)((int)puVar2 + 0x1a5) | 0x100;
    *(undefined2 *)((int)puVar2 + 0x1a7) = uVar1;
  }
  local_ae = FUN_1050_626c(param_1);
  local_ac = 0;
  uVar5 = MCISENDCOMMAND(0x1050,&local_ae,unaff_SS,(char)*(undefined2 *)((int)puVar2 + 0x1a5),
                         *(undefined2 *)((int)puVar2 + 0x1a7),3);
  *(undefined2 *)((int)puVar2 + 0x1be) = (int)uVar5;
  *(int *)(puVar2 + 0x70) = (int)((ulong)uVar5 >> 0x10);
  uVar8 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  if (*(int *)((int)puVar2 + 0x1be) == 0 && *(int *)(puVar2 + 0x70) == 0) {
    *(undefined1 *)((int)puVar2 + 0x19e) = 1;
    *(undefined2 *)((int)puVar2 + 0x1af) = local_aa;
    uVar5 = FUN_1028_309f(param_1);
    uVar1 = (undefined2)((ulong)uVar5 >> 0x10);
    iVar3 = FUN_1068_3318();
    *(int *)((int)puVar2 + 0x1ba) = iVar3;
    *(undefined2 *)(puVar2 + 0x6f) = uVar1;
    FUN_1028_2e90(param_1);
    if (*(char *)(puVar2 + 0x69) != '\0') {
      FUN_1028_2ca7(param_1,(undefined4 *)
                            CONCAT13((char)((uint)*(undefined2 *)((int)puVar2 + 0x1c5) >> 8),
                                     CONCAT12((char)*(undefined2 *)((int)puVar2 + 0x1c5),
                                              *(undefined2 *)((int)puVar2 + 0x1c3))));
      puVar7 = local_be;
      uVar9 = uVar8;
      uVar11 = uVar10;
      FUN_1028_2e23(param_1,(undefined1 *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
      FUN_1068_32c3(8,(undefined1 *)CONCAT13(uVar10,CONCAT12(uVar8,&local_b6)),
                    (undefined1 *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
      *(int *)((int)puVar2 + 0x1c7) = local_b2 - local_b6;
      *(int *)((int)puVar2 + 0x1c9) = local_b0 - local_b4;
    }
    if ((*(char *)((int)puVar2 + 0x1b1) == '\x02') || (*(char *)((int)puVar2 + 0x1b1) == '\v')) {
      FUN_1028_2c50(param_1,'\n');
    }
    *(undefined2 *)((int)puVar2 + 0x172) = 0x18;
    if (*(char *)((int)puVar2 + 0x1a1) != '\0') {
      *(uint *)((int)puVar2 + 0x172) = *(uint *)((int)puVar2 + 0x172) | 0x60;
    }
    if (*(char *)(puVar2 + 0x68) != '\0') {
      *(byte *)((int)puVar2 + 0x172) = *(byte *)((int)puVar2 + 0x172) | 1;
    }
    if (*(char *)((int)puVar2 + 0x1a3) != '\0') {
      *(byte *)((int)puVar2 + 0x172) = *(byte *)((int)puVar2 + 0x172) | 0x80;
    }
    if (*(char *)((int)puVar2 + 0x1a2) != '\0') {
      *(byte *)((int)puVar2 + 0x173) = *(byte *)((int)puVar2 + 0x173) | 1;
    }
    uVar5 = FUN_1028_3183(param_1);
    if ((char)uVar5 == '\x02') {
      FUN_1068_3a3e();
    }
    FUN_1028_09f3(param_1);
  }
  else {
    puVar7 = local_1b6;
    FUN_1028_32bc(param_1,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
    puVar6 = (undefined4 *)
             FUN_1068_13a3(&UNK_1028_01aa,'\x01',(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar6);
  }
  return;
}


