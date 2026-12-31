
/* ==== FUN_1020_35e5 @ 1020:35e5 ==== 
 * signature: undefined4 __stdcall16far FUN_1020_35e5(undefined4 param_1)
 * body: 1020:35e5-1020:3785
 */

undefined4 __stdcall16far FUN_1020_35e5(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puStack_1da;
  undefined1 *puStack_1d8;
  undefined2 *puStack_1d6;
  undefined2 *puStack_1d4;
  undefined2 *puStack_1d2;
  undefined1 local_1ca [256];
  char *local_ca;
  undefined2 local_c8;
  undefined1 local_c6;
  char *local_c2;
  undefined2 local_c0;
  undefined1 local_be;
  undefined4 local_ba;
  undefined4 local_b6;
  undefined4 local_b2;
  undefined1 local_5e [80];
  undefined1 *local_e;
  
  FUN_1068_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0xe) != 0 || *(int *)(iVar4 + 0x10) != 0) {
    uVar7 = FUN_1020_37c3();
    return uVar7;
  }
  puStack_1d2 = (undefined2 *)&DAT_1070_1068;
  puStack_1d4 = (undefined2 *)0x3614;
  uVar7 = FUN_1060_1b4f(&UNK_1060_0398,'\x01');
  *(undefined2 *)(iVar4 + 0xe) = (int)uVar7;
  *(undefined2 *)(iVar4 + 0x10) = (int)((ulong)uVar7 >> 0x10);
  puStack_1d2 = DAT_1070_0c24;
  puStack_1d4 = (undefined2 *)0x1000;
  puStack_1d6 = (undefined2 *)&DAT_1070_1060;
  puStack_1d8 = (undefined1 *)0x3635;
  DAT_1070_0c24 = &puStack_1d2;
  pcVar8 = (char *)FUN_1068_25cc();
  puStack_1d4 = (undefined2 *)&DAT_1070_1068;
  puStack_1d6 = (undefined2 *)0x35d5;
  puStack_1da = (undefined1 *)DAT_1070_0c24;
  puVar6 = (undefined2 *)0x13a0;
  DAT_1070_0c24 = (undefined2 **)&puStack_1da;
  puStack_1d8 = &stack0xfffe;
  GETPROFILESTRING((undefined2 *)&DAT_1070_1068,0x1000,pcVar8,0xaf1,(undefined2 *)&DAT_1070_1070,0,0
                   ,0xaea);
  local_b2 = pcVar8;
  while (*local_b2 != '\0') {
    GETPROFILESTRING();
    local_e = local_5e;
    pcVar9 = FUN_1020_2e02((int *)CONCAT22(unaff_SS,&local_e));
    local_b6 = pcVar9;
    local_ba = FUN_1020_2e02((int *)CONCAT22(unaff_SS,&local_e));
    while (*local_ba != '\0') {
      puVar10 = local_1ca;
      local_ca = (char *)local_b2;
      local_c8 = local_b2._2_2_;
      local_c6 = 6;
      local_ba._2_2_ = (int)((ulong)local_ba >> 0x10);
      local_c2 = (char *)local_ba;
      local_c0 = local_ba._2_2_;
      local_be = 6;
      FUN_1068_0d16();
      uVar7 = FUN_1020_2f2e(&UNK_1020_2f1f,'\x01',(char *)local_ba,local_ba._2_2_,(char *)local_b2,
                            local_b2._2_2_,(char *)local_b6,local_b6._2_2_);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
      (*(code *)*puVar1)(0x1020,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar7,puVar10);
      local_ba = FUN_1020_2e02((int *)CONCAT22(unaff_SS,&local_e));
    }
    puVar6 = (undefined2 *)&DAT_1070_1068;
    iVar3 = FUN_1068_09b7(local_b2);
    local_b2 = (char *)CONCAT22(local_b2._2_2_,(char *)local_b2 + iVar3 + 1);
  }
  DAT_1070_0c24 = (undefined2 **)&DAT_1070_1070;
  puStack_1d8 = (undefined1 *)0x3795;
  puStack_1da = (undefined1 *)((ulong)pcVar8 >> 0x10);
  puStack_1d6 = puVar6;
  uVar7 = FUN_1068_25e6();
  return uVar7;
}


