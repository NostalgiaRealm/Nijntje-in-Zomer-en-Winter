
/* ==== TForm_virtual_60 @ 1058:3c3b ==== 
 * signature: undefined __stdcall16far TForm_virtual_60(undefined4 * param_1)
 * body: 1058:3c3b-1058:3d42
 */

void __stdcall16far TForm_virtual_60(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  char *pcVar14;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  TScrollingWinControl_virtual_60(param_1);
  if ((*(byte *)(puVar4 + 6) & 0x10) == 0) {
    if (*(char *)((int)puVar4 + 0xf2) == '\x02') {
      local_4 = 0xff00;
      local_6 = 0;
      if (*(int *)(puVar4 + 0x44) != 0 || *(int *)((int)puVar4 + 0x112) != 0) {
        local_6 = FUN_1038_2b9d(puVar4[0x44]);
      }
      pcVar14 = s_MDICLIENT_1070_0a4c;
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0x5633;
      uVar10 = 1;
      uVar9 = 0;
      uVar8 = 0;
      uVar1 = FUN_1050_18a9(param_1);
      uVar2 = FUN_1050_18f4(param_1);
      uVar3 = FUN_1050_626c(param_1);
      uVar1 = CREATEWINDOW(0x1050,&local_6,unaff_SS,DAT_1070_0c58,0,uVar3,uVar2,uVar1,uVar8,uVar9,
                           uVar10,uVar11,uVar12,uVar13,pcVar14);
      *(undefined2 *)((int)puVar4 + 0x10e) = uVar1;
      local_6 = uVar5;
      puVar6 = FUN_1058_13f0();
      *(undefined2 **)(puVar4 + 0x4a) = (undefined2 *)puVar6;
      *(undefined2 *)((int)puVar4 + 0x12a) = (int)((ulong)puVar6 >> 0x10);
      local_6 = *(undefined2 *)((int)puVar4 + 0x10e);
      uVar7 = GETWINDOWLONG((undefined4 *)&DAT_1070_1058,0xfffc);
      *(int *)(puVar4 + 0x49) = (int)uVar7;
      *(undefined2 *)((int)puVar4 + 0x126) = (int)((ulong)uVar7 >> 0x10);
      SETWINDOWLONG(0x13a0,*(undefined2 *)(puVar4 + 0x4a),*(undefined2 *)((int)puVar4 + 0x12a),
                    0xfffc);
    }
    else if (*(char *)((int)puVar4 + 0xf2) == '\x03') {
      FUN_1050_626c(param_1);
      SETWINDOWPOS(0x1050,0x13,0,0,0,0,0xffff);
    }
  }
  return;
}


