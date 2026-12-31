
/* ==== FUN_1030_23bf @ 1030:23bf ==== 
 * signature: undefined __stdcall16far FUN_1030_23bf(undefined4 param_1, int * param_2, int * param_3, int param_4, int param_5, byte param_6, byte * param_7, int * param_8, undefined4 * param_9)
 * body: 1030:23bf-1030:2727
 */

void __stdcall16far
FUN_1030_23bf(undefined4 param_1,int *param_2,int *param_3,int param_4,int param_5,byte param_6,
             byte *param_7,int *param_8,undefined4 *param_9)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  byte *pbVar15;
  undefined2 *puVar16;
  undefined2 uVar17;
  undefined2 local_120 [5];
  byte local_116 [256];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar13 = (undefined2)((ulong)param_8 >> 0x10);
  piVar8 = (int *)param_8;
  local_a = FUN_1060_063d(piVar8[3] - piVar8[1],piVar8[2] - *param_8);
  uVar14 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(int *)(iVar9 + 4) == 0 && *(int *)(iVar9 + 6) == 0) {
    local_e = FUN_1060_063d(0,0);
  }
  else {
    iVar6 = (int)*(char *)(iVar9 + 0x18);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar9 + 4);
    puVar10 = (undefined4 *)puVar2;
    puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
    iVar7 = (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,puVar10,(int)((ulong)puVar2 >> 0x10));
    puVar2 = (undefined4 *)*(undefined4 *)(iVar9 + 4);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
    uVar14 = (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,(undefined4 *)puVar2,
                                (int)((ulong)puVar2 >> 0x10),iVar7 / (int)puVar10);
    local_e = FUN_1060_063d(uVar14,iVar6);
  }
  piVar11 = (int *)param_2;
  uVar14 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_7 == 0) {
    puVar16 = local_120;
    FUN_1060_0657(0,0,0,0,(undefined2 *)CONCAT22(unaff_SS,puVar16));
    FUN_1068_32c3(8,(undefined1 *)param_2,(undefined1 *)CONCAT22(unaff_SS,puVar16));
  }
  else {
    puVar16 = local_120;
    uVar17 = unaff_SS;
    FUN_1060_0657(0,piVar8[2] - *param_8,0,0,(undefined2 *)CONCAT22(unaff_SS,puVar16));
    FUN_1068_32c3(8,(undefined1 *)param_2,(undefined1 *)CONCAT22(uVar17,puVar16));
    FUN_1048_2058(param_9);
    pbVar15 = FUN_1068_0a77(param_7,(byte *)CONCAT22(unaff_SS,local_116));
    DRAWTEXT((undefined2 *)&DAT_1070_1068,0x400,param_2,0xffff,pbVar15);
  }
  local_12 = FUN_1060_063d(piVar11[3] - piVar11[1],piVar11[2] - *param_2);
  iVar6 = (int)((ulong)local_12 >> 0x10);
  iVar9 = (int)local_12;
  piVar12 = (int *)param_3;
  uVar14 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_6 < 2) {
    piVar12[1] = local_a._2_2_ / 2 - local_e._2_2_ / 2;
    local_4 = local_a._2_2_ / 2 - iVar6 / 2;
  }
  else {
    *param_3 = (int)local_a / 2 - (int)local_e / 2;
    local_6 = (int)local_a / 2 - iVar9 / 2;
  }
  if ((iVar9 == 0) || ((int)local_e == 0)) {
    param_4 = 0;
  }
  if (param_5 == -1) {
    if (param_4 == -1) {
      local_16 = FUN_1060_063d(local_e._2_2_ + iVar6,(int)local_e + iVar9);
      if (param_6 < 2) {
        iVar9 = (int)local_a - (int)local_16;
      }
      else {
        iVar9 = local_a._2_2_ - (int)((ulong)local_16 >> 0x10);
      }
      param_5 = iVar9 / 3;
      param_4 = param_5;
      uVar3 = local_12;
      uVar4 = local_e;
      uVar5 = local_a;
    }
    else {
      local_16 = FUN_1060_063d(local_e._2_2_ + param_4 + iVar6,(int)local_e + param_4 + iVar9);
      uVar3 = local_12;
      uVar4 = local_e;
      uVar5 = local_a;
      if (param_6 < 2) {
        param_5 = (int)local_a / 2 - (int)local_16 / 2;
      }
      else {
        param_5 = local_a._2_2_ / 2 - (int)((ulong)local_16 >> 0x10) / 2;
      }
    }
  }
  else {
    uVar3 = local_12;
    uVar4 = local_e;
    uVar5 = local_a;
    if (param_4 == -1) {
      local_16 = FUN_1060_063d(local_a._2_2_ - (param_5 + local_e._2_2_),
                               (int)local_a - (param_5 + (int)local_e));
      uVar3 = local_12;
      uVar4 = local_e;
      uVar5 = local_a;
      if (param_6 < 2) {
        param_4 = (int)local_16 / 2 - (int)local_12 / 2;
      }
      else {
        param_4 = (int)((ulong)local_16 >> 0x10) / 2 - local_12._2_2_ / 2;
      }
    }
  }
  local_a._2_2_ = (int)((ulong)uVar5 >> 0x10);
  local_a._0_2_ = (int)uVar5;
  local_e._2_2_ = (int)((ulong)uVar4 >> 0x10);
  local_e._0_2_ = (int)uVar4;
  local_12._2_2_ = (int)((ulong)uVar3 >> 0x10);
  local_12._0_2_ = (int)uVar3;
  if (param_6 == 0) {
    *param_3 = param_5;
    local_6 = *param_3 + (int)local_e + param_4;
  }
  else if (param_6 == 1) {
    *param_3 = ((int)local_a - param_5) - (int)local_e;
    local_6 = (*param_3 - param_4) - (int)local_12;
  }
  else if (param_6 == 2) {
    piVar12[1] = param_5;
    local_4 = piVar12[1] + local_e._2_2_ + param_4;
  }
  else if (param_6 == 3) {
    piVar12[1] = (local_a._2_2_ - param_5) - local_e._2_2_;
    local_4 = (piVar12[1] - param_4) - local_12._2_2_;
  }
  *param_3 = *param_3 + *param_8;
  piVar12[1] = piVar12[1] + piVar8[1];
  local_12 = uVar3;
  local_e = uVar4;
  local_a = uVar5;
  OFFSETRECT((undefined1 *)&DAT_1070_1060,local_4 + piVar8[1],local_6 + *param_8,piVar11);
  return;
}


