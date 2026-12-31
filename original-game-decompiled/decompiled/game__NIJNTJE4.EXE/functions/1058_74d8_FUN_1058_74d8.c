
/* ==== FUN_1058_74d8 @ 1058:74d8 ==== 
 * signature: undefined __stdcall16far FUN_1058_74d8(undefined4 param_1, int param_2, int param_3)
 * body: 1058:74d8-1058:77c5
 */

void __stdcall16far FUN_1058_74d8(undefined4 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *piVar15;
  undefined2 uVar16;
  int *piVar17;
  byte local_432 [256];
  byte local_332 [248];
  int local_23a [4];
  int local_232;
  int iStack_230;
  byte local_22e [256];
  undefined1 local_12e [4];
  int local_12a;
  int local_128;
  char local_125;
  byte local_124 [256];
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(char *)(iVar5 + 0x47) != '\0') &&
     (*(int *)(iVar5 + 0x35) != 0 || *(int *)(iVar5 + 0x37) != 0)) {
    local_24 = *(undefined2 *)(iVar5 + 0x35);
    local_22 = *(undefined2 *)(iVar5 + 0x37);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x35);
    uVar9 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar6 = (undefined4 *)puVar2;
    puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
    uVar11 = (*(code *)*puVar1)();
    local_20 = (undefined2)uVar11;
    local_1e = (int)((ulong)uVar11 >> 0x10) +
               *(int *)((int)*(undefined4 *)(iVar5 + 0x35) + 0x24) + 6;
    local_1c = FUN_1058_5ab8();
    local_1a = *(int *)(iVar5 + 0x31);
    local_18 = *(int *)(iVar5 + 0x33);
    piVar17 = (int *)CONCAT22(unaff_SS,local_23a);
    FUN_1050_1803(*(undefined4 *)(iVar5 + 0x35),piVar17);
    puVar10 = (undefined2 *)&DAT_1070_1068;
    FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_16),(undefined1 *)piVar17);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x35);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
    local_6 = (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar2,
                                 (int)((ulong)puVar2 >> 0x10),puVar6,uVar9);
    uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x35) >> 0x10);
    iVar7 = (int)*(undefined4 *)(iVar5 + 0x35);
    if (*(int *)(iVar7 + 0x1a) == 0 && *(int *)(iVar7 + 0x1c) == 0) {
      puVar10 = (undefined2 *)&DAT_1070_1060;
      uVar11 = FUN_1060_063d(0,0);
      uVar3 = local_6;
    }
    else {
      puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x35) + 0x1a);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
      uVar11 = (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar2,
                                  (int)((ulong)puVar2 >> 0x10));
      uVar3 = local_6;
    }
    local_6._2_2_ = (int)((ulong)uVar3 >> 0x10);
    local_6._0_2_ = (int)uVar3;
    local_a._2_2_ = (int)((ulong)uVar11 >> 0x10);
    local_a._0_2_ = (int)uVar11;
    iVar7 = (int)local_a - (int)local_6;
    iVar4 = local_a._2_2_ - local_6._2_2_;
    local_a = uVar11;
    local_6 = uVar3;
    OFFSETRECT(puVar10,iVar4,iVar7,&local_16);
    local_e = FUN_1050_1a06((undefined4 *)*(undefined4 *)(iVar5 + 0x35),param_2,param_3);
    iStack_230 = *(int *)(iVar5 + 0x37);
    local_232 = *(int *)(iVar5 + 0x35);
    while( true ) {
      puVar10 = (undefined2 *)0x1050;
      FUN_1050_1fe5(CONCAT22(iStack_230,local_232),(byte *)CONCAT22(unaff_SS,local_332));
      if ((local_332[0] != 0) ||
         (*(int *)(local_232 + 0x1a) == 0 && *(int *)(local_232 + 0x1c) == 0)) break;
      piVar17 = (int *)(local_232 + 0x1a);
      iStack_230 = *(int *)(local_232 + 0x1c);
      local_232 = *piVar17;
    }
    if (local_232 == 0 && iStack_230 == 0) {
      local_124[0] = 0;
    }
    else {
      pbVar14 = local_432;
      pbVar13 = local_332;
      uVar9 = unaff_SS;
      uVar16 = unaff_SS;
      FUN_1050_1fe5(CONCAT13((char)((uint)iStack_230 >> 8),CONCAT12((char)iStack_230,local_232)),
                    (byte *)CONCAT22(unaff_SS,pbVar13));
      FUN_1050_0cae((byte *)CONCAT22(uVar9,pbVar13),(byte *)CONCAT22(uVar16,pbVar14));
      puVar10 = (undefined2 *)&DAT_1070_1068;
      FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_124),(byte *)CONCAT22(uVar16,pbVar14));
    }
    local_125 = '\x01';
    if (*(int *)(iVar5 + 0x9f) != 0) {
      (*(code *)*(undefined2 *)(iVar5 + 0x9d))
                (puVar10,*(undefined2 *)(iVar5 + 0xa1),*(undefined2 *)(iVar5 + 0xa3),&local_24);
    }
    if ((local_125 == '\0') || (local_124[0] == 0)) {
      if (local_125 == '\0') {
        *(undefined1 *)(iVar5 + 0x30) = 0;
      }
    }
    else {
      piVar15 = local_23a;
      uVar9 = unaff_SS;
      FUN_1060_067d(0,local_1c,0,0,(int *)CONCAT22(unaff_SS,piVar15));
      FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_12e),
                    (undefined1 *)CONCAT22(uVar9,piVar15));
      FUN_1048_2058((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x43) + 0xd8));
      pbVar12 = FUN_1068_0a77((byte *)CONCAT22(unaff_SS,local_124),
                              (byte *)CONCAT22(unaff_SS,local_22e));
      DRAWTEXT((undefined2 *)&DAT_1070_1068,0xc10,local_12e,(char)unaff_SS,0xffff,pbVar12);
      OFFSETRECT(0x13a0,(char)local_1e,local_20,local_12e);
      local_12a = local_12a + 6;
      local_128 = local_128 + 2;
      uVar11 = FUN_1050_19d4((undefined4 *)*(undefined4 *)(iVar5 + 0x35),local_16,local_14);
      *(undefined2 *)(iVar5 + 0x39) = (int)uVar11;
      *(undefined2 *)(iVar5 + 0x3b) = (int)((ulong)uVar11 >> 0x10);
      uVar11 = FUN_1050_19d4((undefined4 *)*(undefined4 *)(iVar5 + 0x35),local_12,local_10);
      *(undefined2 *)(iVar5 + 0x3d) = (int)uVar11;
      *(undefined2 *)(iVar5 + 0x3f) = (int)((ulong)uVar11 >> 0x10);
      FUN_1050_1ed5((undefined4 *)*(undefined4 *)(iVar5 + 0x43),local_1a,local_18);
      puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x43);
      puVar1 = (undefined2 *)((int)*puVar2 + 0x80);
      (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_124);
      *(undefined1 *)(iVar5 + 0x30) = 1;
    }
    FUN_1058_7827(param_1);
  }
  return;
}


