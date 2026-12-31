
/* ==== FUN_1030_0325 @ 1030:0325 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_0325(void)
 * body: 1030:0325-1030:07be
 */

undefined4 __stdcall16far FUN_1030_0325(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  
  *(undefined2 *)(unaff_BP + -0xc) = 0;
  *(undefined2 *)(unaff_BP + -10) = 0;
  *(int *)(unaff_BP + -0x40) = (*(int *)(unaff_BP + -0x44) - *(int *)(unaff_BP + -0x48)) + 0x14;
  if (*(int *)(unaff_BP + -0xc) != 0 || *(int *)(unaff_BP + -10) != 0) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x8e);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + 4) + 0x1c);
    iVar4 = (*(code *)*puVar1)();
    *(int *)(unaff_BP + -0x40) = *(int *)(unaff_BP + -0x40) + iVar4 + 10;
  }
  if (*(int *)(unaff_BP + -0xc) == 0 && *(int *)(unaff_BP + -10) == 0) {
    *(int *)(unaff_BP + -0x3e) = (*(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46)) + 10;
  }
  else {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x8e);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + 4) + 0x18);
    iVar4 = (*(code *)*puVar1)();
    iVar4 = FUN_1030_0082(unaff_BP,(*(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46)) + 10,
                          iVar4 + 10);
    *(int *)(unaff_BP + -0x3e) = iVar4;
  }
  *(undefined2 *)(unaff_BP + -0x38) = 0;
  *(undefined1 *)(unaff_BP + -0x35) = 0;
  while( true ) {
    uVar9 = (undefined1)unaff_SS;
    uVar10 = (undefined1)((uint)unaff_SS >> 8);
    if ((*(byte *)(unaff_BP + -0x35) < 0x10) &&
       (bVar3 = *(byte *)(unaff_BP + -0x35) & 0xf,
       (*(uint *)(unaff_BP + 6) & (1 << bVar3 | 1U >> 0x10 - bVar3)) != 0)) {
      *(int *)(unaff_BP + -0x38) = *(int *)(unaff_BP + -0x38) + 1;
      puVar6 = TBitBtn_virtual_2c((undefined4 *)&UNK_1030_0e1e,'\x01',*(undefined2 *)(unaff_BP + -4)
                                  ,*(undefined2 *)(unaff_BP + -2));
      iVar4 = *(char *)(unaff_BP + -0x35) * 4;
      *(undefined2 *)(unaff_BP + iVar4 + -0x34) = (undefined4 *)puVar6;
      *(undefined2 *)(unaff_BP + iVar4 + -0x32) = (int)((ulong)puVar6 >> 0x10);
      puVar6 = (undefined4 *)*(undefined4 *)(unaff_BP + *(char *)(unaff_BP + -0x35) * 4 + -0x34);
      *(undefined2 *)(unaff_BP + -0x154) = (undefined4 *)puVar6;
      *(undefined2 *)(unaff_BP + -0x152) = (int)((ulong)puVar6 >> 0x10);
      puVar1 = (undefined2 *)((int)*puVar6 + 0x3c);
      (*(code *)*puVar1)(0x1030,(undefined4 *)puVar6,(char)((ulong)puVar6 >> 0x10),
                         *(undefined2 *)(unaff_BP + -4),(char)*(undefined2 *)(unaff_BP + -2));
      puVar6 = (undefined4 *)*(undefined4 *)(unaff_BP + -0x154);
      puVar1 = (undefined2 *)((int)*puVar6 + 0x4c);
      (*(code *)*puVar1)(0x30,(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),DAT_1070_01ca,
                         DAT_1070_01c8,0,0);
      FUN_1030_3642((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),
                    *(char *)(*(char *)(unaff_BP + -0x35) + 0x1ee));
      if (DAT_1070_01c7 == '\0') {
        FUN_1030_358a((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),0,0);
        FUN_1030_38bf((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),-1);
      }
      else {
        FUN_1030_38bf((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),2);
      }
      FUN_1030_389a((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),-1);
      iVar4 = unaff_BP + -0x254;
      uVar7 = uVar9;
      uVar8 = uVar10;
      FUN_1068_07eb(*(undefined2 *)(*(char *)(unaff_BP + -0x35) * 2 + 0x1f8),
                    (undefined1 *)CONCAT13(uVar10,CONCAT12(uVar9,iVar4)));
      FUN_1050_1d8c((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),
                    (byte *)CONCAT13(uVar8,CONCAT12(uVar7,iVar4)));
      iVar4 = *(char *)(unaff_BP + -0x35) * 4;
      FUN_1068_0b99((byte *)CONCAT22(*(undefined2 *)(iVar4 + 0x20c),
                                     (byte *)*(undefined2 *)(iVar4 + 0x20a)),
                    (byte *)CONCAT13(uVar10,CONCAT12(uVar9,unaff_BP + -0x254)));
      puVar6 = (undefined4 *)*(undefined4 *)(unaff_BP + -0x154);
      puVar1 = (undefined2 *)((int)*puVar6 + 0x1c);
      (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar6,
                         (int)((ulong)puVar6 >> 0x10));
      FUN_1030_361d((undefined4 *)*(undefined4 *)(unaff_BP + -0x154),DAT_1070_01c6);
    }
    else {
      iVar4 = *(char *)(unaff_BP + -0x35) * 4;
      *(undefined2 *)(unaff_BP + iVar4 + -0x34) = 0;
      *(undefined2 *)(unaff_BP + iVar4 + -0x32) = 0;
    }
    if (*(char *)(unaff_BP + -0x35) == '\b') break;
    *(char *)(unaff_BP + -0x35) = *(char *)(unaff_BP + -0x35) + '\x01';
  }
  if (((*(byte *)(unaff_BP + 6) & 2) != 0) && ((*(byte *)(unaff_BP + 6) & 8) != 0)) {
    *(undefined1 *)((int)*(undefined4 *)(unaff_BP + -0x30) + 0xdb) = 0;
  }
  if (((*(byte *)(unaff_BP + 6) & 4) != 0) && ((*(byte *)(unaff_BP + 6) & 8) == 0)) {
    *(undefined1 *)((int)*(undefined4 *)(unaff_BP + -0x2c) + 0xdb) = 1;
  }
  *(int *)(unaff_BP + -0x3c) =
       *(int *)(unaff_BP + -0x38) * DAT_1070_01c8 + (*(int *)(unaff_BP + -0x38) + -1) * 8 + 0x1e;
  *(int *)(unaff_BP + -0x3a) = DAT_1070_01ca + 0x12;
  uVar7 = 0x96;
  uVar8 = 0;
  iVar4 = FUN_1030_0082(unaff_BP,*(int *)(unaff_BP + -0x3c),*(int *)(unaff_BP + -0x40));
  iVar4 = FUN_1030_0082(unaff_BP,iVar4,CONCAT11(uVar8,uVar7));
  FUN_1058_2e20((undefined4 *)*(undefined4 *)(unaff_BP + -0x150),iVar4);
  iVar4 = FUN_1030_0082(unaff_BP,*(int *)(unaff_BP + -0x3e) + *(int *)(unaff_BP + -0x3a),0x37);
  FUN_1058_2e48((undefined4 *)*(undefined4 *)(unaff_BP + -0x150),iVar4);
  if ((*(int *)(unaff_BP + -0xc) == 0 && *(int *)(unaff_BP + -10) == 0) ||
     (*(int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x24) <=
      *(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46))) {
    FUN_1050_179d((undefined4 *)*(undefined4 *)(unaff_BP + -8));
    if (*(int *)(unaff_BP + -0xc) != 0 || *(int *)(unaff_BP + -10) != 0) {
      FUN_1050_179d((undefined4 *)*(undefined4 *)(unaff_BP + -0xc));
    }
    *(int *)(unaff_BP + -0x14c) =
         *(int *)((int)*(undefined4 *)(unaff_BP + -8) + 0x20) +
         *(int *)((int)*(undefined4 *)(unaff_BP + -8) + 0x24);
  }
  else {
    FUN_1050_179d((undefined4 *)*(undefined4 *)(unaff_BP + -0xc));
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x8e);
    puVar6 = (undefined4 *)*(undefined4 *)((int)uVar2 + 4);
    puVar1 = (undefined2 *)((int)*puVar6 + 0x18);
    (*(code *)*puVar1)(0x1050,(char)puVar6,(int)((ulong)puVar6 >> 0x10),
                       (char)((*(int *)(unaff_BP + -0x42) - *(int *)(unaff_BP + -0x46)) / 2));
    FUN_1050_179d((undefined4 *)*(undefined4 *)(unaff_BP + -8));
    *(int *)(unaff_BP + -0x14c) =
         *(int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x20) +
         *(int *)((int)*(undefined4 *)(unaff_BP + -0xc) + 0x24);
  }
  if (*(int *)(unaff_BP + -0xc) == 0 && *(int *)(unaff_BP + -10) == 0) {
    FUN_1050_177b((undefined4 *)*(undefined4 *)(unaff_BP + -8));
  }
  else {
    FUN_1050_177b((undefined4 *)*(undefined4 *)(unaff_BP + -8));
  }
  iVar4 = *(int *)(unaff_BP + -0x3c) / 2;
  iVar5 = FUN_1050_18a9((undefined4 *)*(undefined4 *)(unaff_BP + -4));
  *(int *)(unaff_BP + -0x14a) = (iVar5 / 2 - iVar4) + 0xf;
  *(undefined1 *)(unaff_BP + -0x35) = 0;
  while( true ) {
    iVar4 = *(char *)(unaff_BP + -0x35) * 4;
    if (*(int *)(unaff_BP + iVar4 + -0x34) != 0 || *(int *)(unaff_BP + iVar4 + -0x32) != 0) {
      FUN_1050_177b((undefined4 *)
                    *(undefined4 *)(unaff_BP + *(char *)(unaff_BP + -0x35) * 4 + -0x34));
      FUN_1050_179d((undefined4 *)
                    *(undefined4 *)(unaff_BP + *(char *)(unaff_BP + -0x35) * 4 + -0x34));
      uVar2 = *(undefined4 *)(unaff_BP + *(char *)(unaff_BP + -0x35) * 4 + -0x34);
      *(int *)(unaff_BP + -0x14a) = *(int *)(unaff_BP + -0x14a) + *(int *)((int)uVar2 + 0x22) + 8;
    }
    if (*(char *)(unaff_BP + -0x35) == '\b') break;
    *(char *)(unaff_BP + -0x35) = *(char *)(unaff_BP + -0x35) + '\x01';
  }
  if (*(int *)(*(char *)(unaff_BP + 8) * 2 + 0x1d0) == 0) {
    iVar4 = unaff_BP + -0x350;
    iVar5 = unaff_BP + -0x250;
    uVar7 = uVar9;
    uVar8 = uVar10;
    FUN_1068_2b86(0,(undefined1 *)CONCAT13(uVar10,CONCAT12(uVar9,iVar5)));
    FUN_1068_0961((byte *)CONCAT13(uVar10,CONCAT12(uVar9,iVar5)),
                  (byte *)CONCAT13(uVar8,CONCAT12(uVar7,iVar4)));
    FUN_1050_1d8c((undefined4 *)*(undefined4 *)(unaff_BP + -0x150),
                  (byte *)CONCAT13(uVar8,CONCAT12(uVar7,iVar4)));
  }
  else {
    iVar4 = unaff_BP + -0x250;
    FUN_1068_07eb(*(undefined2 *)(*(char *)(unaff_BP + 8) * 2 + 0x1d0),
                  (undefined1 *)CONCAT13(uVar10,CONCAT12(uVar9,iVar4)));
    FUN_1050_1d8c((undefined4 *)*(undefined4 *)(unaff_BP + -0x150),
                  (byte *)CONCAT13(uVar10,CONCAT12(uVar9,iVar4)));
  }
  FUN_1058_5ab8();
  FUN_1050_177b((undefined4 *)*(undefined4 *)(unaff_BP + -4));
  FUN_1058_5aa3();
  FUN_1050_179d((undefined4 *)*(undefined4 *)(unaff_BP + -4));
  return CONCAT22(*(undefined2 *)(unaff_BP + -2),*(undefined2 *)(unaff_BP + -4));
}


