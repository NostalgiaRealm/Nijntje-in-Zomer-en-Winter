
/* ==== FUN_1000_0aa2 @ 1000:0aa2 ==== 
 * signature: undefined __stdcall16far FUN_1000_0aa2(undefined4 param_1, undefined1 param_2)
 * body: 1000:0aa2-1000:1079
 */

void __stdcall16far FUN_1000_0aa2(undefined4 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  byte local_606 [256];
  byte local_506 [256];
  byte local_406 [256];
  byte local_306 [256];
  byte local_206 [256];
  byte local_106 [256];
  undefined4 *local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,(undefined4 *)((int)(undefined2 *)&DAT_1070_0aac + 1));
  FUN_1068_288e();
  DAT_1070_0cc4 = 1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  FUN_1010_2a55((undefined4 *)*(undefined4 *)(iVar7 + 0x1a4),1);
  DAT_1070_0d1a = 0;
  DAT_1070_0d1b = 0;
  pbVar12 = local_106;
  uVar14 = (undefined1)unaff_SS;
  uVar16 = (undefined1)((uint)unaff_SS >> 8);
  uVar15 = uVar14;
  uVar17 = uVar16;
  FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  FUN_1068_3483((byte *)0x10680a6a,(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  pbVar11 = local_206;
  uVar13 = unaff_SS;
  FUN_1068_0734();
  FUN_1068_3483((byte *)CONCAT22(uVar13,pbVar11),(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  FUN_1068_3483((byte *)0x10680a6f,(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  cVar6 = FUN_1068_08e6((byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  if (cVar6 == '\0') {
    _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
    puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
    (*(code *)*puVar1)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       (char)*(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x184) + 0x22));
    puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
    (*(code *)*puVar1)(0x1048,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x184) + 0x24));
    puVar4 = _local_6;
    uVar3 = (ulong)_local_6 >> 0x10;
    uVar13 = (int)uVar3;
    local_6 = (undefined4 *)puVar4;
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x184) + 0xc4);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    puVar5 = local_6;
    _local_6 = puVar4;
    (*(code *)*puVar1)(0x1048,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),puVar5,uVar13);
    FUN_1068_3953(_local_6);
  }
  else {
    pbVar12 = local_306;
    FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    FUN_1068_3483((byte *)0x10680a6a,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    pbVar11 = local_406;
    uVar13 = unaff_SS;
    FUN_1068_0734();
    FUN_1068_3483((byte *)CONCAT22(uVar13,pbVar11),(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12))
                 );
    FUN_1068_3483((byte *)0x10680a6f,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    FUN_1020_05f8((undefined4 *)*(undefined4 *)(iVar7 + 0x184),
                  (byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  }
  *(undefined1 *)((int)*(undefined4 *)(iVar7 + 0x184) + 200) = param_2;
  FUN_1020_06c4((undefined4 *)*(undefined4 *)(iVar7 + 0x184));
  puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x1a4) + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
  (*(code *)*puVar1)(0x1020,(undefined4 *)puVar2,(char)((ulong)puVar2 >> 0x10));
  if (DAT_1070_0f22 == '\0') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1068_3483((byte *)0x10680a74,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1068_0734();
    FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1068_3483((byte *)FUN_1068_0a77,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1068_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1068_3483((byte *)0x10680a74,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1068_0734();
      FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_3483((byte *)FUN_1068_0a77,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1010_31f5(*(undefined4 *)(iVar7 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1068_3483((byte *)0x10680a7c,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1068_0734();
    FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1068_3483((byte *)0x10680a85,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1068_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1068_3483((byte *)0x10680a7c,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1068_0734();
      FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_3483((byte *)0x10680a85,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar7 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  else if (DAT_1070_0f22 == '\x01') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1068_3483((byte *)0x10680a8a,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1068_0734();
    FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1068_3483((byte *)FUN_1068_0a77,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1068_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1068_3483((byte *)0x10680a8a,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1068_0734();
      FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_3483((byte *)FUN_1068_0a77,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1010_31f5(*(undefined4 *)(iVar7 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1068_3483((byte *)0x10680a8d,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1068_0734();
    FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1068_3483((byte *)0x10680a85,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1068_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1068_3483((byte *)0x10680a8d,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1068_0734();
      FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_3483((byte *)0x10680a85,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar7 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  else if (DAT_1070_0f22 == '\x02') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1068_3483((byte *)0x10680a96,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1068_0734();
    FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1068_3483((byte *)FUN_1068_0a77,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1068_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1068_3483((byte *)0x10680a96,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1068_0734();
      FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_3483((byte *)FUN_1068_0a77,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1010_31f5(*(undefined4 *)(iVar7 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1068_3483((byte *)0x10680a99,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1068_0734();
    FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_306);
    FUN_1068_0734();
    FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1068_3483((byte *)0x10680a85,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1068_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_406;
      uVar13 = unaff_SS;
      FUN_1068_3404((byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1068_3483((byte *)0x10680a99,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_506);
      FUN_1068_0734();
      FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_606);
      FUN_1068_0734();
      FUN_1068_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_3483((byte *)0x10680a85,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1068_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar7 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  FUN_1050_2279((undefined4 *)*(undefined4 *)(iVar7 + 0x1a4));
  FUN_1028_1927((undefined4 *)*(undefined4 *)(iVar7 + 0x180));
  uVar9 = FUN_1028_3183(*(undefined4 *)(iVar7 + 0x180));
  if ((char)uVar9 == '\x02') {
    FUN_1028_2022((undefined4 *)*(undefined4 *)(iVar7 + 0x180));
  }
  while (cVar6 = FUN_1020_26f3(*(undefined4 *)(iVar7 + 0x184)), cVar6 != '\0') {
    FUN_1058_6e05(DAT_1070_107e);
  }
  if ((DAT_1070_0f20 != '\0') && (*(int *)(iVar7 + 0x1aa) <= DAT_1070_0f0e)) {
    FUN_1028_1d3c((undefined4 *)*(undefined4 *)(iVar7 + 0x180));
  }
  DAT_1070_0d1b = 1;
  return;
}


