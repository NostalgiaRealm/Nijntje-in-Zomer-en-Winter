
/* ==== FUN_1008_0a50 @ 1008:0a50 ==== 
 * signature: undefined __stdcall16far FUN_1008_0a50(undefined4 * param_1)
 * body: 1008:0a50-1008:102f
 */

/* WARNING: Removing unreachable block (ram,0x10080cba) */

void __stdcall16far FUN_1008_0a50(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 unaff_CS;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  byte *pbVar12;
  undefined2 uVar13;
  byte *pbVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  byte *pbVar22;
  undefined2 uVar23;
  byte local_312 [256];
  byte local_212 [256];
  byte local_112 [256];
  undefined4 *local_12;
  undefined2 local_6;
  
  _local_6 = CONCAT22(unaff_CS,0xa5b);
  FUN_1068_288e();
  uVar9 = FUN_1010_23de(&UNK_1010_23d5,'\x01',(byte *)0x1068097b);
  uVar4 = (undefined2)((ulong)uVar9 >> 0x10);
  local_6 = (undefined2)uVar9;
  pbVar22 = local_312;
  uVar20 = 0x10;
  uVar21 = 0x10;
  uVar18 = 0x87;
  uVar19 = 9;
  uVar16 = 0x10;
  uVar17 = 0x10;
  uVar8 = 0x8c;
  uVar15 = 9;
  pbVar14 = local_212;
  pbVar12 = local_112;
  uVar13 = unaff_SS;
  uVar3 = unaff_SS;
  uVar23 = unaff_SS;
  FUN_1058_7334((int)DAT_1070_107e,(int)((ulong)DAT_1070_107e >> 0x10),
                (byte *)CONCAT22(unaff_SS,pbVar12));
  FUN_1068_090e((byte *)CONCAT22(uVar13,pbVar12),(byte *)CONCAT22(uVar3,pbVar14));
  FUN_1010_2492(CONCAT22(uVar4,local_6),(byte *)CONCAT22(uVar3,pbVar14),
                (byte *)CONCAT13(uVar17,CONCAT12(uVar16,CONCAT11(uVar15,uVar8))),
                (byte *)CONCAT13(uVar21,CONCAT12(uVar20,CONCAT11(uVar19,uVar18))),
                (byte *)CONCAT22(uVar23,pbVar22));
  FUN_1068_341e(0x4f,&DAT_1070_0dbc,(byte *)CONCAT22(uVar23,pbVar22));
  uVar8 = *(char *)(DAT_1070_0dbc + 0xdbc) == '\\';
  if (!(bool)uVar8) {
    pbVar22 = local_112;
    uVar13 = unaff_SS;
    FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar22));
    FUN_1068_3483((byte *)0x10680992,(byte *)CONCAT22(uVar13,pbVar22));
    FUN_1068_341e(0x4f,&DAT_1070_0dbc,(byte *)CONCAT22(uVar13,pbVar22));
  }
  pbVar22 = local_112;
  uVar13 = unaff_SS;
  FUN_1010_2492(CONCAT22(uVar4,local_6),(byte *)0x1068099b,(byte *)0x10680994,(byte *)0x10680987,
                (byte *)CONCAT22(unaff_SS,pbVar22));
  FUN_1068_341e(0xff,(byte *)0x10700e0e,(byte *)CONCAT22(uVar13,pbVar22));
  pbVar22 = local_212;
  pbVar14 = local_112;
  uVar17 = (undefined1)unaff_SS;
  uVar18 = (undefined1)((uint)unaff_SS >> 8);
  uVar15 = uVar17;
  uVar16 = uVar18;
  uVar13 = unaff_SS;
  FUN_1010_2492(CONCAT22(uVar4,local_6),(byte *)0x106809a0,(byte *)0x1068099d,(byte *)0x10680987,
                (undefined1 *)CONCAT13(uVar18,CONCAT12(uVar17,pbVar14)));
  FUN_1068_05d2((byte *)CONCAT13(uVar16,CONCAT12(uVar15,pbVar14)),(byte *)CONCAT22(uVar13,pbVar22));
  puVar6 = (undefined2 *)&DAT_1070_1068;
  FUN_1068_34f5((byte *)0x106809a1,(byte *)CONCAT22(uVar13,pbVar22));
  if (!(bool)uVar8) {
    puVar6 = (undefined2 *)0x1020;
    FUN_1020_2b5c();
  }
  pbVar22 = local_212;
  pbVar14 = local_112;
  uVar15 = uVar17;
  uVar16 = uVar18;
  FUN_1010_2492(CONCAT22(uVar4,local_6),
                (byte *)CONCAT22(puVar6,(byte *)s_Ctl3dDlgFramePaint_1070_09a0),
                (byte *)CONCAT22(puVar6,(char *)s_Ctl3dDlgFramePaint_1070_09a0 + 7),
                (byte *)CONCAT13((char)((uint)puVar6 >> 8),CONCAT12((char)puVar6,0x987)),
                (undefined1 *)CONCAT13(uVar18,CONCAT12(uVar17,pbVar14)));
  FUN_1068_05d2((byte *)CONCAT13(uVar16,CONCAT12(uVar15,pbVar14)),(byte *)CONCAT22(unaff_SS,pbVar22)
               );
  puVar7 = (undefined4 *)&DAT_1070_1068;
  FUN_1068_34f5((byte *)0x106809b2,(byte *)CONCAT22(unaff_SS,pbVar22));
  puVar5 = (undefined4 *)param_1;
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  if (!(bool)uVar8) {
    puVar10 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar10);
    puVar7 = (undefined4 *)0x13a0;
    iVar1 = GETDEVICECAPS(0x48,0xc);
    if (iVar1 < 8) {
      pbVar22 = local_312;
      FUN_1020_2a3f(0x7d1,(byte *)CONCAT13(uVar18,CONCAT12(uVar17,pbVar22)));
      FUN_1030_088a((byte *)CONCAT13(uVar18,CONCAT12(uVar17,pbVar22)));
      puVar7 = (undefined4 *)&DAT_1070_1058;
      FUN_1058_7045();
    }
  }
  uVar8 = (undefined1)((uint)puVar7 >> 8);
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\0',
                        (byte *)CONCAT13(uVar8,CONCAT12((char)puVar7,0x9b6)),
                        (byte *)CONCAT13(uVar8,CONCAT12((char)puVar7,0x987)));
  DAT_1070_0e0c = (undefined1)uVar2;
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\x01',(byte *)0x101009c9,(byte *)0x101009c0);
  DAT_1070_0f10 = (char)uVar2;
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\x01',(byte *)0x101009d1,(byte *)0x101009c0);
  DAT_1070_0f11 = (char)uVar2;
  puVar6 = (undefined2 *)0x1010;
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\0',(byte *)0x101009dd,(byte *)0x101009c0);
  DAT_1070_0f12 = (undefined1)uVar2;
  if (DAT_1070_0f11 == '\0') {
    local_12 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1010_0022,'\x01',puVar5,uVar13);
    uVar3 = FUN_1050_626c(local_12);
    SETSYSMODALWINDOW(0x1050,uVar3);
    puVar6 = (undefined2 *)&DAT_1070_1068;
    FUN_1068_3953(local_12);
  }
  else {
    DAT_1070_0f12 = 0;
  }
  uVar8 = (undefined1)((uint)puVar6 >> 8);
  uVar11 = FUN_1010_25cf(CONCAT22(uVar4,local_6),0,0,
                         (byte *)CONCAT13(uVar8,CONCAT12((char)puVar6,0x9e5)),
                         (byte *)CONCAT13(uVar8,CONCAT12((char)puVar6,0x9c0)));
  if ((long)uVar11 < 0) {
    uVar11 = 0;
  }
  if (5 < (long)uVar11) {
    uVar11 = 5;
  }
  DAT_1070_0f16 = (int)(uVar11 >> 0x10);
  DAT_1070_0f14 = (undefined2)uVar11;
  iVar1 = DAT_1070_0f16;
  FUN_1068_32db();
  uVar2 = FUN_1068_32db();
  DAT_1070_0f18 = uVar2 + 100;
  DAT_1070_0f1a = iVar1 + (uint)(0xff9b < uVar2);
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\x01',(byte *)0x106809f5,(byte *)0x106809c0);
  DAT_1070_0f20 = (undefined1)uVar2;
  uVar11 = FUN_1010_25cf(CONCAT22(uVar4,local_6),1,0,(byte *)0x10100a0b,(byte *)0x101009fc);
  if ((int)uVar11 == 3) {
    DAT_1070_0f22 = 2;
  }
  else if ((int)uVar11 == 2) {
    DAT_1070_0f22 = 1;
  }
  else {
    DAT_1070_0f22 = 0;
  }
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10100a1e,(byte *)0x10100a12);
  if ((char)uVar2 == '\0') {
    DAT_1070_0f21 = 3;
  }
  else {
    uVar11 = FUN_1010_25cf(CONCAT22(uVar4,local_6),2,0,(byte *)0x10100a22,(byte *)0x10100a12);
    if ((int)uVar11 == 3) {
      DAT_1070_0f21 = 2;
    }
    else if ((int)uVar11 == 2) {
      DAT_1070_0f21 = 1;
    }
    else {
      DAT_1070_0f21 = 0;
    }
  }
  DAT_1070_0f24 = 1;
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10100a31,(byte *)0x10100a2c);
  DAT_1070_0f25 = (undefined1)uVar2;
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10100a3d,(byte *)0x10100a2c);
  DAT_1070_0f28 = (undefined1)uVar2;
  uVar2 = FUN_1010_26c0(CONCAT22(uVar4,local_6),'\x01',(byte *)0x10100a1e,(byte *)0x10100a2c);
  if ((char)uVar2 == '\0') {
    DAT_1070_0f26 = 3;
  }
  else {
    uVar11 = FUN_1010_25cf(CONCAT22(uVar4,local_6),1,0,(byte *)0x10100a49,(byte *)0x10100a2c);
    DAT_1070_0f26 = (int)uVar11;
  }
  FUN_1068_3953((undefined4 *)
                CONCAT13((char)((ulong)uVar9 >> 0x18),CONCAT12((char)((ulong)uVar9 >> 0x10),local_6)
                        ));
  DAT_1070_0f23 = '\0';
  if (DAT_1070_0f26 == 1) {
    FUN_1050_1f66(param_1,1);
    FUN_1050_1f66((undefined4 *)puVar5[0x5f],1);
  }
  else if (DAT_1070_0f26 == 2) {
    FUN_1050_1f66(param_1,2);
    FUN_1050_1f66((undefined4 *)puVar5[0x5f],2);
  }
  else if (DAT_1070_0f26 == 3) {
    FUN_1050_1f66(param_1,3);
    FUN_1050_1f66((undefined4 *)puVar5[0x5f],3);
    DAT_1070_0f23 = '\x01';
  }
  FUN_1008_1569(param_1);
  if (DAT_1070_0f23 == '\0') {
    FUN_1048_13ac(*(undefined4 *)((int)puVar5[0x6a] + 0x9c),0,0xff);
    FUN_1048_13ac(*(undefined4 *)((int)puVar5[99] + 0x9c),0,0xff);
    FUN_1048_13ac(*(undefined4 *)((int)puVar5[100] + 0x9c),0,0xff);
    FUN_1048_13ac(*(undefined4 *)((int)puVar5[0x65] + 0x9c),0,0xff);
    FUN_1048_1482(*(undefined4 *)((int)puVar5[0x61] + 0x9c),0);
    FUN_1048_1482(*(undefined4 *)((int)puVar5[0x62] + 0x9c),0);
    FUN_1048_1482(*(undefined4 *)((int)puVar5[0x6a] + 0x9c),0);
    FUN_1048_1482(*(undefined4 *)((int)puVar5[99] + 0x9c),0);
    FUN_1048_1482(*(undefined4 *)((int)puVar5[100] + 0x9c),0);
    FUN_1048_1482(*(undefined4 *)((int)puVar5[0x65] + 0x9c),0);
  }
  else {
    FUN_1048_1482(*(undefined4 *)((int)puVar5[0x61] + 0x9c),5);
    FUN_1048_1482(*(undefined4 *)((int)puVar5[0x62] + 0x9c),5);
    FUN_1048_13ac(*(undefined4 *)((int)puVar5[0x6a] + 0x9c),0xffff,0);
    FUN_1048_13ac(*(undefined4 *)((int)puVar5[99] + 0x9c),0xffff,0);
    FUN_1048_13ac(*(undefined4 *)((int)puVar5[100] + 0x9c),0xffff,0);
    FUN_1048_13ac(*(undefined4 *)((int)puVar5[0x65] + 0x9c),0xffff,0);
  }
  FUN_1050_1c77((undefined4 *)puVar5[0x61],DAT_1070_0f10);
  return;
}


