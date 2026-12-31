
/* ==== FUN_1030_00c5 @ 1030:00c5 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_00c5(undefined2 param_1, char param_2, byte * param_3)
 * body: 1030:00c5-1030:0317
 */

undefined4 __stdcall16far FUN_1030_00c5(undefined2 param_1,char param_2,byte *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined2 uStack_37c;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 local_15a [8];
  undefined4 *local_152;
  undefined2 uStack_150;
  byte local_14a [256];
  undefined1 local_4a [56];
  int *local_12;
  undefined4 *local_e;
  undefined4 *local_a;
  undefined4 *local_6;
  undefined2 uStack_4;
  
  puVar7 = FUN_1058_25c2((undefined4 *)&UNK_1058_04c6,'\x01',(undefined2)DAT_1070_107e,
                         DAT_1070_107e._2_2_);
  uStack_150 = (undefined2)((ulong)puVar7 >> 0x10);
  local_152 = (undefined4 *)puVar7;
  local_6 = local_152;
  uStack_4 = uStack_150;
  FUN_1058_378f(puVar7,0x60);
  FUN_1058_31c5((undefined4 *)CONCAT22(uStack_150,local_152),'\x03');
  FUN_1058_319b((undefined4 *)CONCAT22(uStack_150,local_152),'\x01');
  FUN_1050_62d5((undefined4 *)CONCAT22(uStack_150,local_152),1);
  FUN_1048_1150(local_152[0xd],&UNK_1050_00a3);
  FUN_1048_1104(local_152[0xd],0xfff5);
  FUN_1048_1205(local_152[0xd],1);
  puVar14 = local_15a;
  uVar16 = (undefined1)((uint)unaff_SS >> 8);
  uVar12 = 0;
  uVar13 = 0;
  uVar10 = 0;
  uVar11 = 0;
  uVar15 = (char)unaff_SS;
  uVar17 = uVar16;
  iVar2 = FUN_1058_5ab8();
  FUN_1060_0657(0,iVar2 / 2,CONCAT11(uVar11,uVar10),CONCAT11(uVar13,uVar12),
                (undefined2 *)CONCAT13(uVar17,CONCAT12(uVar15,puVar14)));
  FUN_1068_32c3(8,(undefined1 *)CONCAT13(uVar16,CONCAT12((char)unaff_SS,local_4a)),
                (undefined1 *)CONCAT13(uVar17,CONCAT12(uVar15,puVar14)));
  puVar7 = (undefined4 *)
           FUN_1058_332c(CONCAT13((char)((uint)uStack_150 >> 8),CONCAT12((char)uStack_150,local_152)
                                 ));
  FUN_1048_2058(puVar7);
  FUN_1068_0a77(param_3,(byte *)CONCAT22(unaff_SS,local_14a));
  DRAWTEXT();
  local_a = TCustomLabel_virtual_2c((undefined4 *)&UNK_1040_0617,'\x01',local_6,uStack_4);
  puVar1 = (undefined2 *)((int)*local_a + 0x1c);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*local_a + 0x3c);
  (*(code *)*puVar1)();
  FUN_1040_2165(local_a,'\x01');
  FUN_1050_1d8c(local_a,param_3);
  FUN_1050_1849(local_a);
  if (*(int *)(param_2 * 4 + 0x1da) == 0 && *(int *)(param_2 * 4 + 0x1dc) == 0) {
    uVar8 = FUN_1030_0325();
    return uVar8;
  }
  local_e = TImage_virtual_2c((undefined4 *)&UNK_1038_0365,'\x01',local_6,uStack_4);
  puVar1 = (undefined2 *)((int)*local_e + 0x1c);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*local_e + 0x3c);
  (*(code *)*puVar1)();
  uStack_37c = 0x1038;
  local_12 = (int *)TIcon_virtual_0c(&UNK_1048_08fc,'\x01');
  uStack_37c = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_37c;
  uVar3 = LOADICON(0x1048,*(undefined2 *)(param_2 * 4 + 0x1da),*(undefined2 *)(param_2 * 4 + 0x1dc))
  ;
  FUN_1048_67fa(local_12,uVar3);
  FUN_1048_4093(*(undefined4 *)((int)(undefined4 *)local_e + 0x8e),local_12);
  uVar3 = 0;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_12 + 0x1c);
  piVar9 = local_12;
  iVar2 = (*(code *)*puVar1)();
  iVar6 = (int)((ulong)local_12 >> 0x10);
  piVar5 = (int *)local_12;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_12 + 0x18);
  iVar4 = (*(code *)*puVar1)(0x1048);
  FUN_1060_067d(iVar4,(int)piVar5,iVar6,iVar2,piVar9);
  FUN_1050_1849(local_e);
  DAT_1070_0c24 = (undefined2 *)uVar3;
  uVar8 = FUN_1068_3953((undefined4 *)local_12);
  return uVar8;
}


