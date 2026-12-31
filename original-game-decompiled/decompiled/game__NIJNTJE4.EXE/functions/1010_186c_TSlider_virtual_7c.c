
/* ==== TSlider_virtual_7c @ 1010:186c ==== 
 * signature: undefined __stdcall16far TSlider_virtual_7c(undefined4 param_1)
 * body: 1010:186c-1010:1c00
 */

void __stdcall16far TSlider_virtual_7c(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  undefined1 local_21c [256];
  undefined1 local_11c [254];
  int local_1e;
  undefined4 *local_1c;
  undefined2 uStack_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined2 local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x1877);
  FUN_1068_288e();
  _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
  (*(code *)*puVar1)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),0x19);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
  (*(code *)*puVar1)();
  uVar9 = FUN_1048_5952(_local_6);
  FUN_1048_1f43(uVar9);
  puVar10 = (undefined4 *)FUN_1048_5952(_local_6);
  uStack_1a = (undefined2)((ulong)puVar10 >> 0x10);
  local_1c = (undefined4 *)puVar10;
  FUN_1048_1656(*(undefined4 *)((int)local_1c + 0xf),*(undefined2 *)(iVar6 + 0x38),
                *(undefined2 *)(iVar6 + 0x3a));
  puVar13 = (undefined2 *)0x0;
  uVar5 = *(undefined2 *)(iVar6 + 0x22);
  uVar8 = (undefined2)((ulong)_local_6 >> 0x10);
  puVar11 = (undefined4 *)_local_6;
  puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
  uVar2 = (*(code *)*puVar1)(0x1048);
  FUN_1060_0657(uVar2,puVar11,uVar8,uVar5,puVar13);
  FUN_1048_1c74((undefined4 *)CONCAT22(uStack_1a,local_1c),puVar13);
  puVar12 = (undefined1 *)CONCAT22(unaff_SS,local_11c);
  FUN_1068_0734();
  iVar3 = FUN_1048_1ead((undefined4 *)CONCAT22(uStack_1a,local_1c),puVar12);
  iVar3 = 10 - iVar3;
  uVar5 = 3;
  puVar12 = (undefined1 *)CONCAT22(unaff_SS,local_21c);
  FUN_1068_0734();
  FUN_1048_1e3e((undefined4 *)CONCAT22(uStack_1a,local_1c),puVar12,uVar5,iVar3);
  iVar3 = *(int *)(iVar6 + 0x22) + -0xf;
  uVar5 = 3;
  puVar12 = (undefined1 *)CONCAT22(unaff_SS,local_11c);
  FUN_1068_0734();
  FUN_1048_1e3e((undefined4 *)CONCAT22(uStack_1a,local_1c),puVar12,uVar5,iVar3);
  local_12 = 8;
  local_e = *(int *)(iVar6 + 0xf3) + 8;
  local_14 = 0x14;
  local_10 = *(int *)(iVar6 + 0x22) + -0x14;
  FUN_1048_13ac(*(undefined4 *)((int)local_1c + 0xb),0xffeb,0xffff);
  FUN_1048_1db1((undefined4 *)CONCAT22(uStack_1a,local_1c),local_e,local_10,local_12,local_14);
  FUN_1048_13ac(*(undefined4 *)((int)local_1c + 0xb),0xffef,0xffff);
  FUN_1048_1d47((undefined4 *)CONCAT22(uStack_1a,local_1c),local_12,local_14);
  FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_1a,local_1c),local_12,local_10 + -1);
  FUN_1048_1d47((undefined4 *)CONCAT22(uStack_1a,local_1c),local_12,local_14);
  FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_1a,local_1c),local_e + -1,local_14);
  FUN_1048_13ac(*(undefined4 *)((int)local_1c + 0xb),0,0);
  FUN_1048_1d47((undefined4 *)CONCAT22(uStack_1a,local_1c),local_12 + 1,local_14 + 1);
  FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_1a,local_1c),local_12 + 1,local_10 + -2);
  FUN_1048_13ac(*(undefined4 *)((int)local_1c + 0xb),0,0);
  local_1e = *(int *)(iVar6 + 0xf9);
  iVar3 = *(int *)(iVar6 + 0xf7);
  if (*(int *)(iVar6 + 0xf7) <= local_1e) {
    while( true ) {
      local_16 = iVar3;
      FUN_1068_32db();
      local_18 = FUN_1068_3318();
      local_18 = local_18 + 0x14;
      iVar3 = *(int *)(iVar6 + 0xf5) / 2 + local_18;
      puVar11 = (undefined4 *)_local_6;
      puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
      iVar4 = (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,puVar11,(int)((ulong)_local_6 >> 0x10)
                                );
      FUN_1048_1d47((undefined4 *)CONCAT22(uStack_1a,local_1c),iVar4 + -2,puVar11);
      puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
      uVar5 = (*(code *)*puVar1)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10));
      FUN_1048_1d0a((undefined4 *)CONCAT22(uStack_1a,local_1c),uVar5,iVar3);
      if (local_16 == local_1e) break;
      iVar3 = local_16 + 1;
    }
  }
  FUN_1068_32db();
  local_18 = FUN_1068_3318();
  local_18 = local_18 + 0x14;
  *(int *)(iVar6 + 0xe0) = local_18;
  *(int *)(iVar6 + 0xe4) = *(int *)(iVar6 + 0xe0) + *(int *)(iVar6 + 0xf5);
  *(undefined2 *)(iVar6 + 0xe2) = 1;
  *(int *)(iVar6 + 0xe6) = *(int *)(iVar6 + 0xe2) + 0x10;
  FUN_1048_1b6d((undefined4 *)CONCAT22(uStack_1a,local_1c),
                (undefined4 *)
                CONCAT22(*(undefined2 *)(iVar6 + 0xde),(undefined4 *)*(undefined2 *)(iVar6 + 0xdc)),
                *(int *)(iVar6 + 0xe2),*(int *)(iVar6 + 0xe0));
  FUN_1048_1b6d((undefined4 *)*(undefined4 *)(iVar6 + 0xd8),_local_6,0,0);
  FUN_1068_3953(_local_6);
  return;
}


