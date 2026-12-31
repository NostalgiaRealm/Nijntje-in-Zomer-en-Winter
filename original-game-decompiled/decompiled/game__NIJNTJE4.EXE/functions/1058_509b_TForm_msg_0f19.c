
/* ==== TForm_msg_0f19 @ 1058:509b ==== 
 * signature: undefined __stdcall16near TForm_msg_0f19(undefined2 param_1, undefined4 * param_2)
 * body: 1058:509b-1058:5122;1058:5139-1058:5305;1058:531c-1058:5403
 */

void TForm_msg_0f19(undefined2 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  undefined2 in_stack_0000fee4;
  int iVar10;
  byte *pbVar11;
  byte local_108 [256];
  int local_8;
  int local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  uVar7 = in_stack_0000fee4;
  if (((*(byte *)(puVar5 + 6) & 0x10) == 0) &&
     (uVar7 = in_stack_0000fee4, (*(byte *)((int)puVar5 + 0xf5) & 4) != 0)) {
    pbVar11 = (byte *)CONCAT22(unaff_SS,local_108);
    FUN_1068_07eb(0xf02c,pbVar11);
    puVar9 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0052,'\x01',pbVar11);
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar9);
    uVar7 = in_stack_0000fee4;
  }
  DAT_1070_0c24 = (undefined4 *)uVar7;
  *(byte *)((int)puVar5 + 0xf5) = *(byte *)((int)puVar5 + 0xf5) | 4;
  if ((*(byte *)(puVar5 + 6) & 0x10) == 0) {
    if (*(char *)((int)puVar5 + 0xa7) == '\0') {
      DAT_1070_0c24 = (undefined4 *)&stack0xfee8;
      puVar8 = puVar5;
      FUN_1068_3a3e();
      DAT_1070_0c24 = puVar8;
      uVar7 = (undefined2)((ulong)DAT_1070_1082 >> 0x10);
      if (param_2 ==
          (undefined4 *)
          CONCAT22(*(undefined2 *)((int)DAT_1070_1082 + 0x32),
                   (undefined4 *)*(undefined2 *)((int)DAT_1070_1082 + 0x30))) {
        FUN_1058_4436(param_2,'\0');
      }
      if (*(char *)((int)puVar5 + 0xf2) == '\x01') {
        uVar7 = 0x5350;
        FUN_1050_3fa1(param_2);
        DAT_1070_0c24 = (undefined4 *)uVar7;
      }
      else if ((*(byte *)((int)puVar5 + 0xf5) & 8) == 0) {
        local_8 = 0;
        FUN_1050_626c(param_2);
        iVar10 = 0x1050;
        uVar7 = 0x538f;
        iVar3 = GETACTIVEWINDOW();
        if (iVar3 == iVar10) {
          FUN_1050_626c(param_2);
          uVar7 = 0x1050;
          iVar3 = ISICONIC(0x1050);
          if (iVar3 == 0) {
            uVar4 = FUN_1050_626c(param_2);
            local_8 = FUN_1058_10d5(uVar4);
          }
        }
        if (local_8 == 0) {
          uVar7 = FUN_1050_626c(param_2);
          SHOWWINDOW(0x1050,0);
          DAT_1070_0c24 = (undefined4 *)uVar7;
        }
        else {
          uVar4 = FUN_1050_626c(param_2);
          SETWINDOWPOS(0x1050,0x97,0,0,0,0,0);
          SETACTIVEWINDOW(0x13a0,local_8,uVar4,uVar7);
          DAT_1070_0c24 = (undefined4 *)uVar4;
        }
      }
      else {
        FUN_1050_626c(param_2);
        uVar7 = 0;
        SETWINDOWPOS(0x1050,0x97,0,0,0,0);
        DAT_1070_0c24 = (undefined4 *)uVar7;
      }
    }
    else {
      DAT_1070_0c24 = (undefined4 *)&stack0xfee8;
      puVar8 = puVar5;
      FUN_1068_3a3e();
      DAT_1070_0c24 = puVar8;
      if (*(char *)((int)puVar5 + 0xf3) == '\x04') {
        if (*(char *)((int)puVar5 + 0xf2) == '\x01') {
          iVar3 = FUN_1050_18a9((undefined4 *)*(undefined4 *)((int)DAT_1070_107e + 0x20));
          local_4 = (iVar3 - *(int *)((int)puVar5 + 0x22)) / 2;
          puVar8 = (undefined4 *)0x1050;
          local_6 = FUN_1050_18f4((undefined4 *)*(undefined4 *)((int)DAT_1070_107e + 0x20));
          local_6 = local_6 - *(int *)(puVar5 + 9);
        }
        else {
          iVar3 = FUN_1058_5ab8();
          local_4 = (iVar3 - *(int *)((int)puVar5 + 0x22)) / 2;
          puVar8 = (undefined4 *)&DAT_1070_1058;
          local_6 = FUN_1058_5aa3();
          local_6 = local_6 - *(int *)(puVar5 + 9);
        }
        local_6 = local_6 / 2;
        if (local_4 < 0) {
          local_4 = 0;
        }
        if (local_6 < 0) {
          local_6 = 0;
        }
        puVar1 = (undefined2 *)((int)*param_2 + 0x4c);
        (*(code *)*puVar1)(puVar8,param_2,*(undefined2 *)(puVar5 + 9),
                           *(undefined2 *)((int)puVar5 + 0x22));
      }
      *(undefined1 *)((int)puVar5 + 0xf3) = 0;
      if (*(char *)((int)puVar5 + 0xf2) == '\x01') {
        if (*(char *)((int)puVar5 + 0xee) == '\x02') {
          uVar4 = 0x223;
          uVar7 = FUN_1050_626c(param_2);
          SENDMESSAGE(0x1050,0,0,uVar7,uVar4);
          FUN_1050_626c(param_2);
          uVar7 = 0x13a0;
          SHOWWINDOW(0x1050,3);
        }
        else {
          FUN_1050_626c(param_2);
          SHOWWINDOW(0x1050,*(undefined2 *)(*(char *)((int)puVar5 + 0xee) * 2 + 0xa5c));
          uVar4 = 0x4e0;
          uVar7 = FUN_1050_626c(param_2);
          CALLWINDOWPROC(0x1050,*(int *)((int)puVar5 + 0x22),*(int *)((int)puVar5 + 0x22) >> 0xf,0,5
                         ,uVar7,uVar4);
          uVar7 = 0x1050;
          FUN_1050_201c();
        }
        uVar2 = *(undefined4 *)((int)DAT_1070_107e + 0x20);
        uVar4 = *(undefined2 *)((int)uVar2 + 0x10e);
        SENDMESSAGE(uVar7,0,0,1,0x230);
        DAT_1070_0c24 = (undefined4 *)uVar4;
      }
      else {
        FUN_1050_626c(param_2);
        uVar7 = 0x1050;
        SHOWWINDOW(0x1050,*(undefined2 *)(*(char *)((int)puVar5 + 0xee) * 2 + 0xa5c));
        DAT_1070_0c24 = (undefined4 *)uVar7;
      }
    }
  }
  *(byte *)((int)puVar5 + 0xf5) = *(byte *)((int)puVar5 + 0xf5) & 0xfb;
  return;
}


