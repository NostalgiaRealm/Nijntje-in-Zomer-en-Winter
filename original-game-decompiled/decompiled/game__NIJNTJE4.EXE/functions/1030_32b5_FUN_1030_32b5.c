
/* ==== FUN_1030_32b5 @ 1030:32b5 ==== 
 * signature: undefined __stdcall16far FUN_1030_32b5(undefined4 * param_1, undefined4 param_2)
 * body: 1030:32b5-1030:34fd
 */

void __stdcall16far FUN_1030_32b5(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  byte *pbVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined2 uVar14;
  undefined1 local_120 [8];
  byte local_118 [248];
  undefined4 local_20 [2];
  int local_18;
  undefined1 local_16 [8];
  int local_e [4];
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  FUN_1048_20e3(puVar4[0x38],*(int *)(iVar3 + 0xc));
  local_3 = (*(uint *)(iVar3 + 8) & 1) != 0;
  local_4 = (*(uint *)(iVar3 + 8) & 0x10) != 0;
  if (*(char *)((int)puVar4 + 0x2a) == '\0') {
    local_6 = '\x01';
  }
  else if ((bool)local_3) {
    local_6 = '\x02';
  }
  else {
    local_6 = '\0';
  }
  if (((*(char *)(puVar4 + 0x3a) == '\0') && (DAT_1070_1060 != '\0')) ||
     (*(char *)(puVar4 + 0x3a) == '\x02')) {
    local_5 = '\x01';
  }
  else {
    local_5 = '\0';
  }
  FUN_1048_1f43(puVar4[0x38]);
  if (local_5 != '\0') {
    if ((local_4 == '\0') && (*(char *)((int)puVar4 + 0xef) == '\0')) {
      FUN_1048_1205(*(undefined4 *)((int)puVar4[0x38] + 7),0);
    }
    else {
      FUN_1048_1205(*(undefined4 *)((int)puVar4[0x38] + 7),1);
    }
  }
  if (local_5 == '\0') {
    local_18 = 2;
  }
  else {
    local_18 = 1;
  }
  uVar5 = *(undefined2 *)((int)puVar4 + 0xe2);
  puVar13 = *(undefined1 **)(puVar4 + 0x38);
  puVar12 = local_20;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  uVar11 = unaff_SS;
  puVar10 = param_1;
  (*(code *)*puVar1)();
  if ((local_4 == '\0') && (*(char *)((int)puVar4 + 0xef) == '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  FUN_1030_1153(cVar2,local_3,local_5 == '\0',*(char *)(puVar4 + 0x3a),local_18,
                (undefined1 *)puVar10,(undefined4 *)CONCAT22(uVar11,puVar12),
                (undefined1 *)CONCAT22(uVar5,puVar13));
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_e),(undefined1 *)CONCAT22(uVar5,puVar13));
  puVar13 = local_120;
  uVar5 = *(undefined2 *)((int)puVar4 + 0xe2);
  puVar12 = *(undefined4 **)(puVar4 + 0x38);
  piVar9 = local_e;
  pbVar8 = (byte *)CONCAT22(unaff_SS,local_118);
  uVar11 = unaff_SS;
  uVar14 = unaff_SS;
  FUN_1050_1d53(param_1,pbVar8);
  FUN_1030_2728(puVar4[0x39],local_6,*(int *)((int)puVar4 + 0xeb),*(int *)((int)puVar4 + 0xed),
                *(byte *)((int)puVar4 + 0xea),pbVar8,(int *)CONCAT22(uVar11,piVar9),puVar12,uVar5,
                (undefined1 *)CONCAT22(uVar14,puVar13));
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_16),(undefined1 *)CONCAT22(uVar14,puVar13));
  if (local_4 != '\0') {
    puVar7 = (undefined2 *)0x1048;
    FUN_1048_1656(*(undefined4 *)((int)puVar4[0x38] + 0xf),0xfff0,0xffff);
    if (local_5 != '\0') {
      puVar7 = (undefined2 *)&DAT_1070_1068;
      FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_16),
                    (undefined1 *)CONCAT22(unaff_SS,local_e));
    }
    if (local_5 == '\0') {
      INFLATERECT(puVar7,1,1,local_16);
    }
    else {
      INFLATERECT(puVar7,0xfffe,0xfffe,local_16);
      if (local_3 != '\0') {
        OFFSETRECT(0x13a0,0xffff,0xffff,local_16);
      }
    }
    FUN_1048_2058((undefined4 *)puVar4[0x38]);
    DRAWFOCUSRECT(0x1048,local_16,unaff_SS);
  }
  FUN_1048_20e3(puVar4[0x38],0);
  return;
}


