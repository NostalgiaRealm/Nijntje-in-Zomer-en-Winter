
/* ==== FUN_1010_0c25 @ 1010:0c25 ==== 
 * signature: undefined __stdcall16far FUN_1010_0c25(undefined4 param_1)
 * body: 1010:0c25-1010:0eb4
 */

void __stdcall16far FUN_1010_0c25(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte *pbVar9;
  
  FUN_1068_288e();
  puVar4 = (undefined4 *)FUN_1010_23de(&UNK_1010_23d5,'\x01',(byte *)0x10680b7b);
  DAT_1070_0da2._2_2_ = (undefined2)((ulong)puVar4 >> 0x10);
  DAT_1070_0da2._0_2_ = (undefined4 *)puVar4;
  pbVar9 = &UNK_1010_0b87;
  uVar7 = 0x10;
  uVar8 = 0x10;
  uVar6 = 0xb90;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x188));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x188));
  DAT_1070_0f10 = (undefined1)uVar1;
  pbVar9 = &UNK_1040_0b87;
  uVar7 = 0x40;
  uVar8 = 0x10;
  uVar6 = 0xb98;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 500));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = &UNK_1010_0b87;
  uVar7 = 0x10;
  uVar8 = 0x10;
  uVar6 = 0xba4;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 400));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  uVar6 = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x1c4) + 0xfb);
  cVar5 = (char)((int)uVar6 >> 0xf);
  FUN_1010_2688((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),uVar6,
                CONCAT11(cVar5,cVar5),&UNK_1010_0bac,&UNK_1010_0b87);
  pbVar9 = &UNK_1010_0b87;
  uVar7 = 0x10;
  uVar8 = 0x10;
  uVar6 = 0xbbc;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x198));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1e8) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1ec) + 0xdb) == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  FUN_1010_2688((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),uVar6,0,
                &UNK_1010_0bd2,&UNK_1010_0bc3);
  pbVar9 = &UNK_1010_0bd9;
  uVar7 = 0x10;
  uVar8 = 0x10;
  uVar6 = 0xbe5;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a0) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a4) + 0xdb) == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  FUN_1010_2688((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),uVar6,0,
                &UNK_1010_0be9,&UNK_1010_0bd9);
  pbVar9 = &UNK_1010_0bf3;
  uVar7 = 0x10;
  uVar8 = 0x10;
  uVar6 = 0xbf8;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1b0));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = &UNK_1010_0bf3;
  uVar7 = 0x10;
  uVar8 = 0x10;
  uVar6 = 0xc06;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1b4));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = &UNK_1010_0bf3;
  uVar7 = 0x10;
  uVar8 = 0x10;
  uVar6 = 0xbe5;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1e0));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1bc) + 0xdb) == '\0') {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  FUN_1010_2688((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),uVar6,0,
                &UNK_1010_0c12,&UNK_1010_0bf3);
  pbVar9 = &UNK_1010_0bf3;
  uVar7 = 0x10;
  uVar8 = 0x10;
  uVar6 = 0xc19;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1d4));
  FUN_1010_26fa((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  FUN_1068_3953((undefined4 *)CONCAT22(DAT_1070_0da2._2_2_,(undefined4 *)DAT_1070_0da2));
  return;
}


