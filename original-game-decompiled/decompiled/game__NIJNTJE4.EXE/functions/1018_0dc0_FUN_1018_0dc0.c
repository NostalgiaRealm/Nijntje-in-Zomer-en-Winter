
/* ==== FUN_1018_0dc0 @ 1018:0dc0 ==== 
 * signature: undefined __stdcall16far FUN_1018_0dc0(undefined4 * param_1, undefined1 param_2)
 * body: 1018:0dc0-1018:10f7
 */

void __stdcall16far FUN_1018_0dc0(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  byte local_10c [252];
  undefined4 *local_10;
  uint local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_c = 0;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar8 = param_1;
  (*(code *)*puVar1)();
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_a),(undefined1 *)puVar8);
  if (*(int *)((int)puVar4 + 0x1a) != 0 || *(int *)(puVar4 + 7) != 0) {
    pbVar7 = local_10c;
    uVar9 = unaff_SS;
    FUN_1050_1d53(param_1,(byte *)CONCAT22(unaff_SS,pbVar7));
    uVar6 = FUN_1068_3c47(0x1ed,0x1018,
                          CONCAT22(*(undefined2 *)(puVar4 + 7),*(undefined2 *)((int)puVar4 + 0x1a)))
    ;
    local_c = FUN_1018_2e98(uVar6,(byte *)CONCAT22(uVar9,pbVar7));
  }
  uVar6 = FUN_1068_3c47(0x1ed,0x1018,
                        CONCAT22(*(undefined2 *)(puVar4 + 7),*(undefined2 *)((int)puVar4 + 0x1a)));
  iVar2 = *(int *)((int)uVar6 + 0xf8);
  uVar6 = FUN_1068_3c47(0x1ed,0x1018,
                        CONCAT22(*(undefined2 *)(puVar4 + 7),*(undefined2 *)((int)puVar4 + 0x1a)));
  iVar2 = *(int *)((int)uVar6 + 0xee) / iVar2;
  uVar6 = FUN_1068_3c47(0x1ed,0x1018,
                        CONCAT22(*(undefined2 *)(puVar4 + 7),*(undefined2 *)((int)puVar4 + 0x1a)));
  iVar3 = (int)local_c / *(int *)((int)uVar6 + 0xf8);
  if (iVar3 == iVar2) {
    local_6 = local_6 + -1;
    local_10 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0x8a);
    FUN_1048_13ac(*(undefined4 *)((int)(undefined4 *)local_10 + 0xb),0xffeb,0xffff);
    FUN_1048_1d47(local_10,local_4,local_a + 2);
    FUN_1048_1d0a(local_10,local_8 + 4,local_a + 2);
    FUN_1048_1d0a(local_10,local_8 + 2,local_a + 4);
    FUN_1048_1d0a(local_10,local_8 + 2,local_6 + -4);
    FUN_1048_1d47(local_10,local_4 + -2,local_6);
    FUN_1048_1d0a(local_10,local_4 + -1,local_6);
    FUN_1048_1d0a(local_10,local_4 + -1,local_6 + -2);
    FUN_1048_1d47(local_10,local_4 + -2,local_a);
    FUN_1048_1d0a(local_10,local_4,local_a);
    FUN_1048_13ac(*(undefined4 *)((int)(undefined4 *)local_10 + 0xb),0xffef,0xffff);
    FUN_1048_1d47(local_10,local_8 + 2,local_6 + -4);
    FUN_1048_1d0a(local_10,local_8 + 4,local_6 + -2);
    FUN_1048_1d0a(local_10,local_4,local_6 + -2);
    FUN_1048_13ac(*(undefined4 *)((int)(undefined4 *)local_10 + 0xb),0,0);
    FUN_1048_1d47(local_10,local_4 + -3,local_6);
    FUN_1048_1d0a(local_10,local_4 + -4,local_6);
    uVar6 = FUN_1068_3c47(0x1ed,0x1018,
                          CONCAT22(*(undefined2 *)(puVar4 + 7),*(undefined2 *)((int)puVar4 + 0x1a)))
    ;
    if ((int)local_c % *(int *)((int)uVar6 + 0xf8) == 0) {
      FUN_1048_1d47(local_10,local_4 + -2,local_a);
      iVar3 = FUN_1048_1d0a(local_10,local_4,local_a);
    }
    else {
      uVar6 = FUN_1068_3c47(0x1ed,0x1018,
                            CONCAT22(*(undefined2 *)(puVar4 + 7),*(undefined2 *)((int)puVar4 + 0x1a)
                                    ));
      iVar3 = (int)(local_c + 1) % *(int *)((int)uVar6 + 0xf8);
      if (iVar3 == 0) {
        FUN_1048_1d47(local_10,local_4 + -3,local_6);
        FUN_1048_1d0a(local_10,local_4,local_6);
        FUN_1048_13ac(*(undefined4 *)((int)(undefined4 *)local_10 + 0xb),0xffef,0xffff);
        FUN_1048_1d47(local_10,local_4 + -3,local_6 + -1);
        iVar3 = FUN_1048_1d0a(local_10,local_4,local_6 + -1);
      }
    }
  }
  local_8 = local_8 + 1;
  FUN_1018_1505(param_1,CONCAT11((char)((uint)iVar3 >> 8),param_2),
                (undefined1 *)CONCAT22(unaff_SS,&local_a));
  return;
}


