
/* ==== TfrmHelften_FormCreate @ 1000:24c4 ==== 
 * signature: undefined __stdcall16far TfrmHelften_FormCreate(undefined4 * param_1)
 * body: 1000:24c4-1000:2a19
 */

void __stdcall16far TfrmHelften_FormCreate(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x24cf);
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1050_177b(param_1);
  FUN_1050_179d(param_1);
  FUN_1058_5ab8();
  FUN_1050_17bf(param_1);
  FUN_1058_5aa3();
  FUN_1050_17e1(param_1);
  *(undefined2 *)(puVar1 + 0x6a) = 0;
  DAT_1070_0d20 = 1;
  uVar3 = (undefined2)((ulong)puVar1[0x60] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x60];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  uVar3 = (undefined2)((ulong)puVar1[0x61] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x61];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  uVar3 = (undefined2)((ulong)puVar1[0x62] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x62];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  uVar3 = (undefined2)((ulong)puVar1[99] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[99];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  uVar3 = (undefined2)((ulong)puVar1[100] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[100];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  uVar3 = (undefined2)((ulong)puVar1[0x65] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x65];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  uVar3 = (undefined2)((ulong)puVar1[0x66] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x66];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  uVar3 = (undefined2)((ulong)puVar1[0x67] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x67];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  uVar3 = (undefined2)((ulong)puVar1[0x68] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x68];
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_5ab8();
  FUN_1050_179d((undefined4 *)CONCAT22(uVar3,local_6));
  if (DAT_1070_0f26 == 1) {
    FUN_1050_1f66(param_1,1);
  }
  else if (DAT_1070_0f26 == 2) {
    FUN_1050_1f66(param_1,2);
  }
  else if (DAT_1070_0f26 == 3) {
    FUN_1050_1f66(param_1,3);
  }
  puVar4 = local_102;
  uVar5 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_3483((byte *)0x10682499,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1068_3483((byte *)0x106824a3,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1048_415a(*(undefined4 *)((int)puVar1[0x65] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_3483((byte *)0x106824a8,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1068_3483((byte *)0x106824a3,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1048_415a(*(undefined4 *)((int)puVar1[0x66] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_3483((byte *)0x106824b0,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1068_3483((byte *)0x106824a3,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1048_415a(*(undefined4 *)((int)puVar1[0x67] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_3483((byte *)0x106824ba,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_3483((byte *)0x106824a3,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1048_415a(*(undefined4 *)((int)puVar1[0x68] + 0xa0),
                (byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  if (DAT_1070_0f23 != '\0') {
    FUN_1048_1482(*(undefined4 *)((int)puVar1[0x65] + 0x9c),5);
    FUN_1048_1482(*(undefined4 *)((int)puVar1[0x66] + 0x9c),5);
    FUN_1048_1482(*(undefined4 *)((int)puVar1[0x67] + 0x9c),5);
    FUN_1048_1482(*(undefined4 *)((int)puVar1[0x68] + 0x9c),5);
    FUN_1048_1482(*(undefined4 *)((int)puVar1[0x60] + 0x9b),5);
    FUN_1048_1482(*(undefined4 *)((int)puVar1[0x61] + 0x9b),5);
    FUN_1048_1482(*(undefined4 *)((int)puVar1[0x62] + 0x9b),5);
  }
  DAT_1070_0d42 = *(undefined2 *)(puVar1 + 0x60);
  DAT_1070_0d44 = *(undefined2 *)((int)puVar1 + 0x182);
  DAT_1070_0d46 = *(undefined2 *)(puVar1 + 0x61);
  DAT_1070_0d48 = *(undefined2 *)((int)puVar1 + 0x186);
  DAT_1070_0d4a = *(undefined2 *)(puVar1 + 0x62);
  DAT_1070_0d4c = *(undefined2 *)((int)puVar1 + 0x18a);
  DAT_1070_0d40 = 0;
  DAT_1070_0d41 = 0;
  return;
}


