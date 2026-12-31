
/* ==== FUN_1008_2830 @ 1008:2830 ==== 
 * signature: undefined __stdcall16far FUN_1008_2830(undefined4 * param_1)
 * body: 1008:2830-1008:2ae3;1008:2ae6-1008:2b60
 */

void __stdcall16far FUN_1008_2830(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 local_10e [4];
  undefined1 local_10a [252];
  undefined4 *local_e;
  undefined2 uStack_c;
  int local_8;
  undefined4 *local_6;
  undefined2 uVar17;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x283b);
  FUN_1068_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  bVar5 = FUN_1008_336a(param_1);
  if (((!bVar5) && (uVar8 = FUN_1028_3183(puVar6[0x5f]), (char)uVar8 != '\x02')) &&
     (DAT_1070_0d70 == '\0')) {
    DAT_1070_0d70 = 1;
    if (DAT_1070_0d60 == 1) {
      local_8 = 2;
    }
    if (DAT_1070_0d60 == 2) {
      local_8 = 1;
    }
    if (DAT_1070_0d62 == DAT_1070_0d60) {
      uVar8 = *(undefined4 *)(DAT_1070_0d60 * 4 + 0xd62);
      uStack_c = (undefined2)((ulong)uVar8 >> 0x10);
      local_e = (undefined4 *)uVar8;
      _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
      puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
      (*(code *)*puVar1)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         (char)*(undefined2 *)((int)local_e + 0x22));
      puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
      (*(code *)*puVar1)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         *(undefined2 *)((int)local_e + 0x24));
      puVar3 = _local_6;
      uVar17 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar11 = uVar17;
      local_6 = (undefined4 *)puVar3;
      puVar2 = (undefined4 *)*(undefined4 *)((int)local_e + 0xc4);
      puVar1 = (undefined2 *)((int)*puVar2 + 8);
      puVar4 = local_6;
      _local_6 = puVar3;
      (*(code *)*puVar1)(0x48,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),puVar4,uVar11);
      FUN_1068_3953(_local_6);
      *(undefined1 *)((int)local_e + 200) = 0x17;
      FUN_1020_06c4((undefined4 *)
                    CONCAT13((char)((uint)uStack_c >> 8),CONCAT12((char)uStack_c,local_e)));
      while (bVar5 = FUN_1008_336a(param_1), bVar5) {
        FUN_1058_6e05(DAT_1070_107e);
      }
      uVar8 = *(undefined4 *)(local_8 * 4 + 0xd62);
      uStack_c = (undefined2)((ulong)uVar8 >> 0x10);
      local_e = (undefined4 *)uVar8;
      _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
      puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
      (*(code *)*puVar1)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         (char)*(undefined2 *)((int)local_e + 0x22));
      puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
      (*(code *)*puVar1)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         *(undefined2 *)((int)local_e + 0x24));
      puVar3 = _local_6;
      uVar17 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar11 = uVar17;
      local_6 = (undefined4 *)puVar3;
      puVar2 = (undefined4 *)*(undefined4 *)((int)local_e + 0xc4);
      puVar1 = (undefined2 *)((int)*puVar2 + 8);
      puVar4 = local_6;
      _local_6 = puVar3;
      (*(code *)*puVar1)(0x48,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),puVar4,uVar11);
      FUN_1068_3953(_local_6);
      *(undefined1 *)((int)local_e + 200) = 0x16;
      FUN_1020_06c4((undefined4 *)
                    CONCAT13((char)((uint)uStack_c >> 8),CONCAT12((char)uStack_c,local_e)));
      while (bVar5 = FUN_1008_336a(param_1), bVar5) {
        FUN_1058_6e05(DAT_1070_107e);
      }
      DAT_1070_0d5e = DAT_1070_0d5e + 1;
      if (DAT_1070_0d5e < 6) {
        FUN_1008_2b61();
        DAT_1070_0d70 = '\0';
        FUN_1008_2ba5(param_1,0x16);
      }
      else if ((DAT_1070_0d64 == '\0') || (DAT_1070_0d5c != 3)) {
        uVar11 = *(undefined2 *)((int)puVar6[0x65] + 0x1e);
        uVar12 = (undefined1)uVar11;
        uVar13 = (undefined1)((uint)uVar11 >> 8);
        uVar11 = *(undefined2 *)((int)puVar6[0x65] + 0x20);
        uVar10 = *(undefined2 *)((int)puVar6[0x65] + 0x22);
        uVar9 = *(undefined2 *)((int)puVar6[0x65] + 0x24);
        uVar8 = FUN_1048_1389(*(undefined4 *)((int)puVar6[0x65] + 0x9c));
        FUN_1008_3bfe((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar9,uVar10,uVar11,
                      CONCAT11(uVar13,uVar12));
        FUN_1008_2fbd(param_1);
        DAT_1070_0d70 = '\0';
      }
      else {
        FUN_1008_2e0b(param_1);
        DAT_1070_0d70 = '\0';
      }
    }
    else {
      puVar14 = local_10a;
      uVar15 = (undefined1)unaff_SS;
      uVar16 = (undefined1)((uint)unaff_SS >> 8);
      uVar12 = uVar15;
      uVar13 = uVar16;
      FUN_1008_1f25(puVar6,uVar7,DAT_1070_0d60,0x61,DAT_1070_0d5e,DAT_1070_0d5c,
                    (byte *)CONCAT13(uVar16,CONCAT12(uVar15,puVar14)));
      FUN_1068_341e(0xff,(byte *)CONCAT22((int)((ulong)puVar6[0x5f] >> 0x10),
                                          (byte *)((int)puVar6[0x5f] + 0x1cb)),
                    (byte *)CONCAT13(uVar13,CONCAT12(uVar12,puVar14)));
      FUN_1028_1927((undefined4 *)puVar6[0x5f]);
      uVar8 = FUN_1028_3183(puVar6[0x5f]);
      if ((char)uVar8 == '\x02') {
        FUN_1028_2022((undefined4 *)puVar6[0x5f]);
      }
      if (DAT_1070_0f20 != '\0') {
        FUN_1028_1d3c((undefined4 *)puVar6[0x5f]);
      }
      puVar2 = (undefined4 *)*(undefined4 *)(DAT_1070_0d62 * 4 + 0xd62);
      uStack_c = (undefined2)((ulong)puVar2 >> 0x10);
      local_e = (undefined4 *)puVar2;
      puVar14 = local_10e;
      FUN_1008_1dfc(puVar6,uVar7,*(undefined1 *)(DAT_1070_0d62 + 0xd6d),DAT_1070_0d5e,DAT_1070_0d5c,
                    (byte *)CONCAT13(uVar16,CONCAT12(uVar15,puVar14)));
      FUN_1020_05f8((undefined4 *)CONCAT22(uStack_c,local_e),
                    (byte *)CONCAT13(uVar16,CONCAT12(uVar15,puVar14)));
      *(undefined1 *)(local_e + 0x32) = 0x18;
      FUN_1020_06c4((undefined4 *)
                    CONCAT13((char)((uint)uStack_c >> 8),CONCAT12((char)uStack_c,local_e)));
      while (bVar5 = FUN_1008_336a(param_1), bVar5) {
        FUN_1058_6e05(DAT_1070_107e);
      }
      DAT_1070_0d70 = '\0';
    }
  }
  return;
}


