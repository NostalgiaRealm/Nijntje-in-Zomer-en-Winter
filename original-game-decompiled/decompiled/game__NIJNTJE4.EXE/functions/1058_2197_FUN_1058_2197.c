
/* ==== FUN_1058_2197 @ 1058:2197 ==== 
 * signature: undefined __stdcall16far FUN_1058_2197(undefined4 * param_1, undefined4 * param_2)
 * body: 1058:2197-1058:234a
 */

void __stdcall16far FUN_1058_2197(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x34);
    puVar7 = param_2;
    (*(code *)*puVar1)();
    FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_a),(undefined1 *)puVar7);
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined4 *)param_1;
    local_a._0_2_ = (int)local_a - *(int *)((int)puVar4[0x36] + 0x11);
    local_6._0_2_ = (int)local_6 + *(int *)((int)puVar4[0x36] + 0x11);
    local_a._2_2_ = local_a._2_2_ - *(int *)((int)puVar4[0x37] + 0x11);
    local_6._2_2_ = local_6._2_2_ + *(int *)((int)puVar4[0x37] + 0x11);
    uVar6 = FUN_1050_19d4(param_2,(int)local_a,local_a._2_2_);
    local_a = FUN_1050_1a06(param_1,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
    uVar6 = FUN_1050_19d4(param_2,(int)local_6,local_6._2_2_);
    local_6 = FUN_1050_1a06(param_1,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
    if ((int)local_a < 0) {
      uVar6 = puVar4[0x36];
      FUN_1058_1c37(uVar6,*(int *)((int)uVar6 + 10) + (int)local_a);
      lVar2 = local_a;
    }
    else {
      iVar3 = FUN_1050_18a9(param_1);
      lVar2 = local_a;
      if (iVar3 < (int)local_6) {
        iVar3 = FUN_1050_18a9(param_1);
        if (iVar3 < (int)local_6 - (int)local_a) {
          iVar3 = FUN_1050_18a9(param_1);
          local_6 = CONCAT22(local_6._2_2_,iVar3 + (int)local_a);
        }
        uVar6 = puVar4[0x36];
        iVar3 = FUN_1050_18a9(param_1);
        FUN_1058_1c37(uVar6,(*(int *)((int)uVar6 + 10) + (int)local_6) - iVar3);
        lVar2 = local_a;
      }
    }
    local_a._2_2_ = (int)((ulong)lVar2 >> 0x10);
    local_a = lVar2;
    if (lVar2 < 0) {
      uVar6 = puVar4[0x37];
      iVar3 = *(int *)((int)uVar6 + 10) + local_a._2_2_;
      FUN_1058_1c37(uVar6,iVar3);
    }
    else {
      iVar3 = FUN_1050_18f4(param_1);
      if (iVar3 < local_6._2_2_) {
        iVar3 = FUN_1050_18f4(param_1);
        if (iVar3 < local_6._2_2_ - local_a._2_2_) {
          iVar3 = FUN_1050_18f4(param_1);
          local_6 = CONCAT22(iVar3 + local_a._2_2_,(int)local_6);
        }
        uVar6 = puVar4[0x37];
        iVar3 = FUN_1050_18f4(param_1);
        FUN_1058_1c37(uVar6,(*(int *)((int)uVar6 + 10) + local_6._2_2_) - iVar3);
      }
    }
  }
  return;
}


