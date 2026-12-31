
/* ==== FUN_1050_4803 @ 1050:4803 ==== 
 * signature: undefined __stdcall16far FUN_1050_4803(undefined4 param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1050:4803-1050:4a3e
 */

void __stdcall16far FUN_1050_4803(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined1 auVar7 [4];
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 local_18;
  undefined2 local_16 [3];
  undefined1 local_10 [4];
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x92) != 0 || *(int *)(iVar4 + 0x94) != 0) {
    local_4 = 0;
    if ((param_2 != 0 || param_3 != 0) &&
       (local_4 = FUN_1060_0e27(*(undefined4 *)(iVar4 + 0x92),param_2,param_3), local_4 < 0)) {
      local_4 = 0;
    }
    puVar6 = (undefined4 *)CONCAT22(local_c,local_10._2_2_);
    local_6 = *(int *)((int)*(undefined4 *)(iVar4 + 0x92) + 8);
    for (; local_10._2_2_ = SUB42(puVar6,0), local_4 < local_6; local_4 = local_4 + 1) {
      unique0x100002f3 = puVar6;
      puVar6 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar4 + 0x92),local_4);
      uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
      puVar1 = (undefined4 *)puVar6;
      if ((*(char *)((int)puVar1 + 0x29) != '\0') || ((*(byte *)(puVar1 + 6) & 0x10) != 0)) {
        puVar10 = local_16;
        uVar9 = unaff_SS;
        uVar11 = param_4;
        unique0x100002f7 = puVar6;
        FUN_1060_0657(*(int *)(puVar1 + 8) + *(int *)(puVar1 + 9),
                      *(int *)((int)puVar1 + 0x1e) + *(int *)((int)puVar1 + 0x22),
                      *(undefined2 *)(puVar1 + 8),*(undefined2 *)((int)puVar1 + 0x1e),
                      (undefined2 *)CONCAT22(unaff_SS,puVar10));
        iVar2 = RECTVISIBLE((undefined1 *)&DAT_1070_1060,puVar10,uVar9);
        puVar6 = stack0xfff2;
        if (iVar2 != 0) {
          local_8 = SAVEDC(0x13a0,param_4,uVar11);
          SETVIEWPORTORGEX(0x13a0,0,0,*(undefined2 *)(undefined4 *)(local_10._2_2_ + 0x20),
                           *(undefined2 *)(local_10._2_2_ + 0x1e));
          INTERSECTCLIPRECT();
          FUN_1050_246e(stack0xfff2);
          RESTOREDC(0x1050,local_8);
          puVar6 = stack0xfff2;
        }
      }
    }
  }
  auVar7 = (undefined1  [4])CONCAT22(local_10._2_2_,local_10._0_2_);
  if ((*(int *)(iVar4 + 0x96) != 0 || *(int *)(iVar4 + 0x98) != 0) &&
     (local_c = *(int *)((int)*(undefined4 *)(iVar4 + 0x96) + 8) + -1, -1 < local_c)) {
    local_4 = 0;
    while( true ) {
      local_10 = auVar7;
      auVar7 = (undefined1  [4])FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar4 + 0x96),local_4);
      uVar3 = (undefined2)((ulong)auVar7 >> 0x10);
      iVar2 = SUB42(auVar7,0);
      if (((*(char *)(iVar2 + 0xa5) != '\0') && ((*(byte *)(iVar2 + 0x26) & 0x10) != 0)) &&
         ((*(char *)(iVar2 + 0x29) != '\0' || ((*(byte *)(iVar2 + 0x18) & 0x10) != 0)))) {
        local_10 = auVar7;
        uVar8 = FUN_1048_0ca5(0xffef,-1);
        local_a = CREATESOLIDBRUSH(0x1048,(int)uVar8);
        uVar9 = (undefined2)((ulong)uVar8 >> 0x10);
        uVar3 = param_4;
        FUN_1060_0657(*(int *)(local_10._0_2_ + 0x20) + *(int *)(local_10._0_2_ + 0x24),
                      *(int *)(local_10._0_2_ + 0x1e) + *(int *)(local_10._0_2_ + 0x22),
                      *(int *)(local_10._0_2_ + 0x20) + -1,*(int *)(local_10._0_2_ + 0x1e) + -1,
                      (undefined2 *)CONCAT22(unaff_SS,&local_18));
        FRAMERECT();
        DELETEOBJECT(0x13a0,local_a,uVar3,uVar9);
        uVar8 = FUN_1048_0ca5(0xffeb,-1);
        local_a = CREATESOLIDBRUSH();
        uVar9 = (undefined2)((ulong)uVar8 >> 0x10);
        uVar3 = param_4;
        FUN_1060_0657(*(int *)(local_10._0_2_ + 0x20) + *(int *)(local_10._0_2_ + 0x24) + 1,
                      *(int *)(local_10._0_2_ + 0x1e) + *(int *)(local_10._0_2_ + 0x22) + 1,
                      *(undefined2 *)(local_10._0_2_ + 0x20),*(undefined2 *)(local_10._0_2_ + 0x1e),
                      (undefined2 *)CONCAT22(unaff_SS,&local_18));
        FRAMERECT();
        DELETEOBJECT(0x13a0,local_a,uVar3,uVar9);
        auVar7 = local_10;
      }
      if (local_4 == local_c) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


