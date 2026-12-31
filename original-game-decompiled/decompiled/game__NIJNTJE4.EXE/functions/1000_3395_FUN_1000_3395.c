
/* ==== FUN_1000_3395 @ 1000:3395 ==== 
 * signature: undefined __stdcall16far FUN_1000_3395(undefined4 * param_1)
 * body: 1000:3395-1000:370b
 */

void __stdcall16far FUN_1000_3395(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 local_10e [4];
  undefined1 local_10a [252];
  undefined4 local_e;
  undefined4 *local_6;
  undefined2 uVar15;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x33a0);
  FUN_1068_288e();
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  bVar6 = FUN_1000_32fe(param_1);
  if ((!bVar6) && (DAT_1070_0d40 == '\0')) {
    DAT_1070_0d40 = '\x01';
    if (DAT_1070_0d22 == 1) {
      DAT_1070_0d26 = DAT_1070_0d38;
    }
    if (DAT_1070_0d22 == 2) {
      DAT_1070_0d26 = DAT_1070_0d3a;
    }
    if (DAT_1070_0d22 == 3) {
      DAT_1070_0d26 = DAT_1070_0d3c;
    }
    if (DAT_1070_0d26 != 0) {
      uVar1 = *(undefined2 *)(DAT_1070_0d22 * 4 + 0xd40);
      local_e = (undefined4 *)
                FUN_1068_3c47(0x1cc,0x1020,
                              CONCAT13((char)((uint)uVar1 >> 8),
                                       CONCAT12((char)uVar1,
                                                *(undefined2 *)(DAT_1070_0d22 * 4 + 0xd3e))));
      _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
      puVar2 = (undefined2 *)((int)*_local_6 + 0x28);
      (*(code *)*puVar2)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         (char)*(undefined2 *)((int)(undefined4 *)local_e + 0x22));
      puVar2 = (undefined2 *)((int)*_local_6 + 0x24);
      (*(code *)*puVar2)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                         *(undefined2 *)((undefined4 *)local_e + 9));
      puVar4 = _local_6;
      uVar15 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar1 = uVar15;
      local_6 = (undefined4 *)puVar4;
      puVar3 = (undefined4 *)((undefined4 *)local_e)[0x31];
      puVar2 = (undefined2 *)((int)*puVar3 + 8);
      puVar5 = local_6;
      _local_6 = puVar4;
      (*(code *)*puVar2)(0x48,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar5,uVar1);
      FUN_1068_3953(_local_6);
      *(undefined1 *)((undefined4 *)local_e + 0x32) = 0x17;
      FUN_1020_06c4(local_e);
      puVar10 = local_10a;
      uVar11 = (undefined1)unaff_SS;
      uVar13 = (undefined1)((uint)unaff_SS >> 8);
      uVar12 = uVar11;
      uVar14 = uVar13;
      FUN_1000_1fc9(puVar8,uVar9,0x62,DAT_1070_0d26,DAT_1070_0d20,
                    (byte *)CONCAT13(uVar13,CONCAT12(uVar11,puVar10)));
      FUN_1020_05f8((undefined4 *)puVar8[100],(byte *)CONCAT13(uVar14,CONCAT12(uVar12,puVar10)));
      *(undefined1 *)((int)puVar8[100] + 200) = 0x17;
      FUN_1020_06c4((undefined4 *)puVar8[100]);
      while( true ) {
        cVar7 = FUN_1020_26f3(puVar8[100]);
        if (cVar7 == '\0') break;
        FUN_1058_6e05(DAT_1070_107e);
      }
      if (DAT_1070_0d26 == DAT_1070_0d24) {
        FUN_1020_2d2e(1000,0);
        local_e._2_2_ = (undefined2)((ulong)puVar8[99] >> 0x10);
        local_e._0_2_ = (undefined4 *)puVar8[99];
        _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
        puVar2 = (undefined2 *)((int)*_local_6 + 0x28);
        (*(code *)*puVar2)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                           (char)*(undefined2 *)((int)(undefined4 *)local_e + 0x22));
        puVar2 = (undefined2 *)((int)*_local_6 + 0x24);
        (*(code *)*puVar2)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                           *(undefined2 *)((int)(undefined4 *)local_e + 0x24));
        puVar4 = _local_6;
        uVar15 = (undefined2)((ulong)_local_6 >> 0x10);
        uVar1 = uVar15;
        local_6 = (undefined4 *)puVar4;
        puVar3 = (undefined4 *)*(undefined4 *)((int)(undefined4 *)local_e + 0xc4);
        puVar2 = (undefined2 *)((int)*puVar3 + 8);
        puVar5 = local_6;
        _local_6 = puVar4;
        (*(code *)*puVar2)(0x48,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar5,uVar1);
        FUN_1068_3953(_local_6);
        *(undefined1 *)((int)(undefined4 *)local_e + 200) = 0x17;
        FUN_1020_06c4((undefined4 *)
                      CONCAT13((char)((uint)local_e._2_2_ >> 8),
                               CONCAT12((char)local_e._2_2_,(undefined4 *)local_e)));
        local_e._2_2_ = (undefined2)((ulong)puVar8[100] >> 0x10);
        local_e._0_2_ = (undefined4 *)(undefined4 *)puVar8[100];
        _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
        puVar2 = (undefined2 *)((int)*_local_6 + 0x28);
        (*(code *)*puVar2)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                           (char)*(undefined2 *)((int)(undefined4 *)local_e + 0x22));
        puVar2 = (undefined2 *)((int)*_local_6 + 0x24);
        (*(code *)*puVar2)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                           *(undefined2 *)((undefined4 *)local_e + 9));
        puVar2 = (undefined2 *)((int)*(undefined4 *)((undefined4 *)local_e)[0x31] + 8);
        (*(code *)*puVar2)();
        FUN_1068_3953(_local_6);
        *(undefined1 *)((undefined4 *)local_e + 0x32) = 0x17;
        FUN_1020_06c4((undefined4 *)CONCAT22(local_e._2_2_,(undefined4 *)local_e));
        while (cVar7 = FUN_1020_26f3(puVar8[100]), cVar7 != '\0') {
          FUN_1058_6e05(DAT_1070_107e);
        }
        *(undefined2 *)(DAT_1070_0d22 * 2 + 0xd36) = 0;
        FUN_1000_2ae1(param_1);
      }
      else {
        FUN_1020_2d2e(1000,0);
        puVar3 = (undefined4 *)*(undefined4 *)(DAT_1070_0d22 * 4 + 0xd3e);
        local_e._2_2_ = (undefined2)((ulong)puVar3 >> 0x10);
        local_e._0_2_ = (undefined4 *)puVar3;
        puVar10 = local_10e;
        FUN_1000_1fc9(puVar8,uVar9,0x62,*(int *)(DAT_1070_0d22 * 2 + 0xd36),DAT_1070_0d20,
                      (byte *)CONCAT13(uVar13,CONCAT12(uVar11,puVar10)));
        FUN_1020_05f8((undefined4 *)CONCAT22(local_e._2_2_,(undefined4 *)local_e),
                      (byte *)CONCAT13(uVar13,CONCAT12(uVar11,puVar10)));
        *(undefined1 *)((undefined4 *)local_e + 0x32) = 0x18;
        FUN_1020_06c4((undefined4 *)
                      CONCAT13((char)((uint)local_e._2_2_ >> 8),
                               CONCAT12((char)local_e._2_2_,(undefined4 *)local_e)));
        local_e._2_2_ = (undefined2)((ulong)puVar8[100] >> 0x10);
        local_e._0_2_ = (undefined4 *)puVar8[100];
        _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
        puVar2 = (undefined2 *)((int)*_local_6 + 0x28);
        (*(code *)*puVar2)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                           (char)*(undefined2 *)((int)(undefined4 *)local_e + 0x22));
        puVar2 = (undefined2 *)((int)*_local_6 + 0x24);
        (*(code *)*puVar2)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                           *(undefined2 *)((int)(undefined4 *)local_e + 0x24));
        puVar4 = _local_6;
        uVar15 = (undefined2)((ulong)_local_6 >> 0x10);
        uVar9 = uVar15;
        local_6 = (undefined4 *)puVar4;
        puVar3 = (undefined4 *)*(undefined4 *)((int)(undefined4 *)local_e + 0xc4);
        puVar2 = (undefined2 *)((int)*puVar3 + 8);
        puVar8 = local_6;
        _local_6 = puVar4;
        (*(code *)*puVar2)(0x48,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar8,uVar9);
        FUN_1068_3953(_local_6);
        *(undefined1 *)((int)(undefined4 *)local_e + 200) = 0x18;
        FUN_1020_06c4((undefined4 *)
                      CONCAT13((char)((uint)local_e._2_2_ >> 8),
                               CONCAT12((char)local_e._2_2_,(undefined4 *)local_e)));
      }
      DAT_1070_0d40 = '\0';
    }
  }
  return;
}


