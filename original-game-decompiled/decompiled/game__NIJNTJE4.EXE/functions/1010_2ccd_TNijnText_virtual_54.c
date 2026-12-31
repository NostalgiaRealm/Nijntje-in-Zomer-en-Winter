
/* ==== TNijnText_virtual_54 @ 1010:2ccd ==== 
 * signature: undefined __stdcall16far TNijnText_virtual_54(undefined4 param_1)
 * body: 1010:2ccd-1010:31f1
 */

void __stdcall16far TNijnText_virtual_54(undefined4 param_1)

{
  undefined2 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  byte *unaff_SS;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 uVar11;
  undefined1 *puVar12;
  undefined1 uVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined2 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined2 uVar21;
  char cVar22;
  undefined2 uVar23;
  undefined1 local_418 [3];
  char local_415;
  undefined1 local_318 [2];
  char local_316;
  undefined1 local_218;
  char local_217;
  int local_118;
  undefined4 *local_116;
  int local_112;
  int local_110;
  char local_10d;
  int local_10c;
  byte local_10a [256];
  undefined2 local_a;
  int local_8;
  int local_6;
  int iVar24;
  
  local_6 = 0x2cd8;
  FUN_1068_288e();
  local_116 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  puVar1 = (undefined2 *)((int)*local_116 + 0x28);
  (*(code *)*puVar1)(0x1048,(undefined4 *)local_116,(int)((ulong)local_116 >> 0x10),
                     *(undefined2 *)(iVar6 + 0x22));
  puVar1 = (undefined2 *)((int)*local_116 + 0x24);
  (*(code *)*puVar1)(0x1048,(undefined4 *)local_116,(int)((ulong)local_116 >> 0x10),
                     *(undefined2 *)(iVar6 + 0x24));
  local_10c = 0;
  cVar22 = '\x01';
  uVar9 = FUN_1048_5952(local_116);
  FUN_1048_174e(*(undefined4 *)((int)uVar9 + 0xf),cVar22);
  if ((*(byte *)(iVar6 + 0x18) & 0x10) != 0) {
    uVar17 = 1;
    uVar9 = FUN_1048_5952(local_116);
    FUN_1048_1482(*(undefined4 *)((int)uVar9 + 0xb),uVar17);
    uVar23 = 0;
    uVar21 = 0;
    uVar17 = (undefined1)*(undefined2 *)(iVar6 + 0x22);
    uVar19 = (undefined1)((uint)*(undefined2 *)(iVar6 + 0x22) >> 8);
    uVar16 = *(undefined2 *)(iVar6 + 0x24);
    puVar10 = (undefined4 *)FUN_1048_5952(local_116);
    FUN_1048_1db1(puVar10,uVar16,CONCAT11(uVar19,uVar17),uVar21,uVar23);
  }
  uVar9 = FUN_1048_5952(local_116);
  FUN_1048_1f43(uVar9);
  iVar24 = 0;
  puVar10 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar10 + 0x10);
  local_118 = (*(code *)*puVar1)(0x48,(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10));
  local_118 = local_118 + -1;
  if (-1 < local_118) {
    local_6 = 0;
    while( true ) {
      puVar15 = &local_218;
      uVar18 = SUB21(unaff_SS,0);
      uVar20 = (undefined1)((uint)unaff_SS >> 8);
      puVar10 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
      puVar1 = (undefined2 *)((int)*puVar10 + 0xc);
      iVar5 = local_6;
      uVar17 = uVar18;
      uVar19 = uVar20;
      (*(code *)*puVar1)(0x1048,(char)puVar10,(int)((ulong)puVar10 >> 0x10));
      if (local_217 == '\\') {
        puVar10 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
        puVar1 = (undefined2 *)((int)*puVar10 + 0xc);
        pbVar14 = unaff_SS;
        (*(code *)*puVar1)(0x1048,(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10),local_6,
                           (char)local_318);
        if (local_316 == 'b') {
          puVar10 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar10 + 0xc);
          (*(code *)*puVar1)(0x1048,(undefined4 *)puVar10,(char)((ulong)puVar10 >> 0x10),local_6,
                             local_418);
          if (local_415 == '1') {
            uVar11 = 1;
            uVar9 = FUN_1048_5952(local_116);
            FUN_1048_1205(*(undefined4 *)((int)uVar9 + 7),uVar11);
          }
          else {
            uVar11 = 0;
            uVar9 = FUN_1048_5952(local_116);
            FUN_1048_1205(*(undefined4 *)((int)uVar9 + 7),uVar11);
          }
          puVar10 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar10 + 0xc);
          (*(code *)*puVar1)(0x1048,(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10),local_6,
                             local_418);
          FUN_1068_3442(0xff,4,(byte *)CONCAT22(iVar5,pbVar14),
                        (byte *)CONCAT13(uVar19,CONCAT12(uVar17,puVar15)));
          FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_10a),
                        (byte *)CONCAT13(uVar19,CONCAT12(uVar17,puVar15)));
        }
        else {
          puVar12 = local_418;
          pbVar2 = (byte *)*(undefined4 *)(iVar6 + 0x8e);
          uVar16 = (undefined2)((ulong)pbVar2 >> 0x10);
          pbVar7 = (byte *)pbVar2;
          puVar1 = (undefined2 *)((int)*(undefined4 *)pbVar2 + 0xc);
          iVar4 = local_6;
          (*(code *)*puVar1)(0x1048);
          FUN_1068_3442(3,2,(byte *)CONCAT22(uVar16,pbVar7),
                        (byte *)CONCAT13((char)((uint)puVar12 >> 8),CONCAT12((char)puVar12,iVar4)));
          uVar9 = FUN_1068_0765((byte *)CONCAT13((char)((uint)puVar12 >> 8),
                                                 CONCAT12((char)puVar12,iVar4)));
          local_a = (undefined2)uVar9;
          uVar9 = FUN_1048_5952(local_116);
          FUN_1048_11c7(*(undefined4 *)((int)uVar9 + 7));
          puVar10 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar10 + 0xc);
          (*(code *)*puVar1)(0x1048,(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10),local_6,
                             local_418);
          FUN_1068_3442(0xff,5,(byte *)CONCAT22(iVar5,pbVar14),
                        (byte *)CONCAT13(uVar19,CONCAT12(uVar17,puVar15)));
          FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_10a),
                        (byte *)CONCAT13(uVar19,CONCAT12(uVar17,puVar15)));
        }
      }
      else {
        puVar10 = (undefined4 *)*(undefined4 *)(iVar6 + 0x8e);
        puVar1 = (undefined2 *)((int)*puVar10 + 0xc);
        (*(code *)*puVar1)(0x1048,(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10),local_6,
                           (char)local_318);
        FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_10a),
                      (byte *)CONCAT13(uVar19,CONCAT12(uVar17,puVar15)));
      }
      local_8 = 1;
      local_10d = '\0';
      while ((local_8 < (int)(uint)local_10a[0] && (local_10c != *(int *)(iVar6 + 0xbdb)))) {
        if ((local_10a[local_8] != 0x20) && (local_10d == '\0')) {
          local_10c = local_10c + 1;
          local_10d = '\x01';
          if (local_10c == *(int *)(iVar6 + 0xbdb)) {
            puVar15 = &local_218;
            uVar17 = uVar18;
            uVar19 = uVar20;
            FUN_1068_3442(local_8 - 1,1,(byte *)CONCAT22(unaff_SS,local_10a),
                          (byte *)CONCAT13(uVar20,CONCAT12(uVar18,puVar15)));
            puVar10 = (undefined4 *)FUN_1048_5952(local_116);
            local_110 = FUN_1048_1ead(puVar10,(undefined1 *)
                                              CONCAT13(uVar19,CONCAT12(uVar17,puVar15)));
            puVar15 = &local_218;
            pbVar14 = local_10a;
            uVar11 = (undefined1)local_8;
            uVar13 = (undefined1)((uint)local_8 >> 8);
            pbVar7 = unaff_SS;
            uVar17 = uVar18;
            uVar19 = uVar20;
            uVar3 = FUN_1010_2a7f(local_8,(byte *)CONCAT22(unaff_SS,local_10a));
            FUN_1068_3442(uVar3,CONCAT11(uVar13,uVar11),(byte *)CONCAT22(pbVar7,pbVar14),
                          (byte *)CONCAT13(uVar19,CONCAT12(uVar17,puVar15)));
            puVar10 = (undefined4 *)FUN_1048_5952(local_116);
            local_112 = FUN_1048_1ead(puVar10,(undefined1 *)
                                              CONCAT13(uVar19,CONCAT12(uVar17,puVar15)));
            uVar17 = 0;
            uVar19 = 0;
            uVar16 = 0;
            uVar9 = FUN_1048_5952(local_116);
            FUN_1048_13ac(*(undefined4 *)((int)uVar9 + 0xb),uVar16,CONCAT11(uVar19,uVar17));
            uVar17 = 0;
            uVar9 = FUN_1048_5952(local_116);
            FUN_1048_1482(*(undefined4 *)((int)uVar9 + 0xb),uVar17);
            uVar17 = 2;
            uVar19 = 0;
            uVar9 = FUN_1048_5952(local_116);
            FUN_1048_14c7(*(undefined4 *)((int)uVar9 + 0xb),CONCAT11(uVar19,uVar17));
            uVar17 = (undefined1)local_110;
            uVar19 = (undefined1)((uint)local_110 >> 8);
            iVar5 = FUN_1048_10eb(*(undefined4 *)(iVar6 + 0x34));
            iVar5 = (iVar24 + 3) - iVar5;
            uVar9 = FUN_1048_5952(local_116);
            FUN_1048_1d47(uVar9,iVar5,CONCAT11(uVar19,uVar17));
            iVar5 = local_110 + local_112;
            iVar4 = FUN_1048_10eb(*(undefined4 *)(iVar6 + 0x34));
            iVar4 = (iVar24 + 3) - iVar4;
            puVar10 = (undefined4 *)FUN_1048_5952(local_116);
            FUN_1048_1d0a(puVar10,iVar4,iVar5);
          }
        }
        if (local_10a[local_8] == 0x20) {
          local_10d = '\0';
        }
        local_8 = local_8 + 1;
      }
      if (*(char *)(iVar6 + 0xbd4) != '\0') {
        uVar17 = (undefined1)*(undefined2 *)(iVar6 + 0xbd9);
        uVar19 = (undefined1)((uint)*(undefined2 *)(iVar6 + 0xbd9) >> 8);
        iVar5 = *(int *)(iVar6 + 0xbd7);
        uVar9 = FUN_1048_5952(local_116);
        FUN_1048_0fdf(*(undefined4 *)((int)uVar9 + 7),iVar5,CONCAT11(uVar19,uVar17));
        uVar17 = 1;
        uVar19 = 0;
        iVar5 = iVar24 + 1;
        pbVar14 = local_10a;
        pbVar7 = unaff_SS;
        puVar10 = (undefined4 *)FUN_1048_5952(local_116);
        FUN_1048_1e3e(puVar10,(byte *)CONCAT22(pbVar7,pbVar14),iVar5,CONCAT11(uVar19,uVar17));
      }
      uVar21 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0x34) >> 0x10);
      iVar5 = (int)*(undefined4 *)(iVar6 + 0x34);
      uVar16 = *(undefined2 *)(iVar5 + 0x12);
      uVar17 = (undefined1)uVar16;
      uVar19 = (undefined1)((uint)uVar16 >> 8);
      iVar5 = *(int *)(iVar5 + 0x10);
      uVar9 = FUN_1048_5952(local_116);
      FUN_1048_0fdf(*(undefined4 *)((int)uVar9 + 7),iVar5,CONCAT11(uVar19,uVar17));
      uVar17 = 0;
      uVar19 = 0;
      pbVar14 = local_10a;
      pbVar7 = unaff_SS;
      iVar5 = iVar24;
      puVar10 = (undefined4 *)FUN_1048_5952(local_116);
      FUN_1048_1e3e(puVar10,(byte *)CONCAT22(pbVar7,pbVar14),iVar5,CONCAT11(uVar19,uVar17));
      iVar5 = FUN_1048_10eb(*(undefined4 *)(iVar6 + 0x34));
      iVar24 = iVar24 + (1 - iVar5);
      if (local_6 == local_118) break;
      local_6 = local_6 + 1;
    }
  }
  FUN_1048_1b6d((undefined4 *)*(undefined4 *)(iVar6 + 0x8a),local_116,0,0);
  FUN_1068_3953(local_116);
  return;
}


