
/* ==== TfrmMenu_FormCreate @ 1008:038b ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormCreate(undefined4 * param_1)
 * body: 1008:038b-1008:070f
 */

void __stdcall16far TfrmMenu_FormCreate(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  byte *pbVar10;
  byte local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x396);
  FUN_1068_288e();
  DAT_1070_0f0e = 0xc;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  FUN_1050_177b(param_1);
  FUN_1050_179d(param_1);
  FUN_1058_5ab8();
  FUN_1050_17bf(param_1);
  FUN_1058_5aa3();
  FUN_1050_17e1(param_1);
  uVar7 = (undefined2)((ulong)puVar4[0x5f] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar4[0x5f];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1058_5aa3();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1050_17bf((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1050_17e1((undefined4 *)CONCAT22(uVar7,local_6));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1020_2a3f(4,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1050_1d8c(param_1,(byte *)CONCAT22(uVar7,pbVar10));
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar4[0x3f] + 8);
  (*(code *)*puVar1)();
  DAT_1070_0f29 = 0;
  FUN_1008_0a50(param_1);
  DAT_1070_0d52 = 1;
  iVar5 = DAT_1070_0c58;
  iVar2 = LOADCURSOR(0x1008,0x40,(undefined2 *)&DAT_1070_1070);
  FUN_1058_5ed2(DAT_1070_1082,iVar2,iVar5);
  iVar5 = DAT_1070_0c58;
  iVar2 = LOADCURSOR((undefined4 *)&DAT_1070_1058,0x46,(undefined2 *)&DAT_1070_1070);
  FUN_1058_5ed2(DAT_1070_1082,iVar2,iVar5);
  iVar5 = DAT_1070_0c58;
  iVar2 = LOADCURSOR((undefined4 *)&DAT_1070_1058,0x4c,(undefined2 *)&DAT_1070_1070);
  FUN_1058_5ed2(DAT_1070_1082,iVar2,iVar5);
  iVar5 = DAT_1070_0c58;
  iVar2 = LOADCURSOR((undefined4 *)&DAT_1070_1058,0x51,(undefined2 *)&DAT_1070_1070);
  FUN_1058_5ed2(DAT_1070_1082,iVar2,iVar5);
  iVar5 = DAT_1070_0c58;
  iVar2 = LOADCURSOR((undefined4 *)&DAT_1070_1058,0x57,(undefined2 *)&DAT_1070_1070);
  FUN_1058_5ed2(DAT_1070_1082,iVar2,iVar5);
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1068_3483((byte *)0x1068033a,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1068_3483((byte *)0x10680344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1048_415a(*(undefined4 *)((int)puVar4[0x60] + 0x8e),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1068_3483((byte *)0x10680349,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1068_3483((byte *)0x10680344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1048_415a(*(undefined4 *)((int)puVar4[0x61] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1068_3483((byte *)0x10680353,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1068_3483((byte *)0x10680344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1048_415a(*(undefined4 *)((int)puVar4[0x62] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1068_3483((byte *)0x1068035e,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1068_3483((byte *)0x10680344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1048_415a(*(undefined4 *)((int)puVar4[0x6a] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1068_3483((byte *)0x10680369,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1068_3483((byte *)0x10680344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1048_415a(*(undefined4 *)((int)puVar4[99] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1068_3483((byte *)0x10680374,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1068_3483((byte *)0x10680344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1048_415a(*(undefined4 *)((int)puVar4[100] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1068_3483((byte *)0x1068037f,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1068_3483((byte *)0x10680344,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1048_415a(*(undefined4 *)((int)puVar4[0x65] + 0xa0),(byte *)CONCAT22(unaff_SS,pbVar10));
  puVar9 = (undefined4 *)FUN_1058_332c(param_1);
  uVar7 = FUN_1048_2058(puVar9);
  uVar3 = GETDEVICECAPS(0x1048,0x26);
  DAT_1070_0dba = (uVar3 & 0x100) != 0;
  uVar8 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
  iVar5 = (int)DAT_1070_107e;
  *(undefined2 *)(iVar5 + 0x8d) = 0x7b2;
  *(undefined2 *)(iVar5 + 0x8f) = 0x1008;
  *(int *)(iVar5 + 0x91) = (int)puVar4;
  *(undefined2 *)(iVar5 + 0x93) = uVar6;
  if (DAT_1070_0f11 != '\0') {
    uVar6 = FUN_1050_626c(DAT_1070_0d4e);
    SETSYSMODALWINDOW(0x1050,uVar6,uVar7);
  }
  return;
}


