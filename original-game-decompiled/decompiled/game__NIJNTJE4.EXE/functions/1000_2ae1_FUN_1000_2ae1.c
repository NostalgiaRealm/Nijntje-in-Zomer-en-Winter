
/* ==== FUN_1000_2ae1 @ 1000:2ae1 ==== 
 * signature: undefined __stdcall16far FUN_1000_2ae1(undefined4 * param_1)
 * body: 1000:2ae1-1000:2c9b
 */

void __stdcall16far FUN_1000_2ae1(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  byte *pbVar8;
  undefined2 uVar9;
  byte local_10a [4];
  byte local_106 [252];
  undefined4 *local_a;
  undefined2 uStack_6;
  int iVar10;
  
  uStack_6 = 0x2aec;
  FUN_1068_288e();
  uStack_6 = CONCAT11(1,(undefined1)uStack_6);
  iVar10 = 1;
  while( true ) {
    if (*(int *)(iVar10 * 2 + 0xd36) != 0) {
      uStack_6 = uStack_6 & 0xff;
    }
    if (iVar10 == 3) break;
    iVar10 = iVar10 + 1;
  }
  puVar2 = (undefined4 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (uStack_6._1_1_ == '\0') {
    if ((DAT_1070_0d3e < 8) && (DAT_1070_0d22 != -1)) {
      DAT_1070_0d3e = DAT_1070_0d3e + 1;
      *(undefined2 *)(DAT_1070_0d22 * 2 + 0xd36) = *(undefined2 *)(DAT_1070_0d3e * 2 + 0xd26);
      local_a = (undefined4 *)*(undefined4 *)(DAT_1070_0d22 * 4 + 0xd3e);
      pbVar8 = (byte *)CONCAT22(unaff_SS,local_10a);
      FUN_1000_1fc9(puVar2,uVar3,0x62,*(int *)(DAT_1070_0d22 * 2 + 0xd36),DAT_1070_0d20,pbVar8);
      FUN_1020_05f8(local_a,pbVar8);
      *(undefined1 *)((undefined4 *)local_a + 0x32) = 0x16;
      FUN_1020_06c4(local_a);
      while (bVar1 = FUN_1000_32fe(param_1), bVar1) {
        FUN_1058_6e05(DAT_1070_107e);
      }
    }
    uVar4 = FUN_1020_2d7d(3,1);
    iVar10 = (int)uVar4;
    while (*(int *)(iVar10 * 2 + 0xd36) == 0) {
      uVar4 = FUN_1020_2d7d(3,1);
      iVar10 = (int)uVar4;
    }
    DAT_1070_0d24 = *(int *)(iVar10 * 2 + 0xd36);
    pbVar8 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1000_1fc9(puVar2,uVar3,0x61,DAT_1070_0d24,DAT_1070_0d20,pbVar8);
    FUN_1020_05f8((undefined4 *)puVar2[99],pbVar8);
    *(undefined1 *)((int)puVar2[99] + 200) = 0x16;
    FUN_1020_06c4((undefined4 *)puVar2[99]);
  }
  else if ((DAT_1070_0d41 == '\0') || (DAT_1070_0d20 != 4)) {
    uVar9 = *(undefined2 *)((int)puVar2[0x68] + 0x1e);
    uVar7 = *(undefined2 *)((int)puVar2[0x68] + 0x20);
    uVar6 = *(undefined2 *)((int)puVar2[0x68] + 0x22);
    uVar5 = *(undefined2 *)((int)puVar2[0x68] + 0x24);
    uVar4 = FUN_1048_1389(*(undefined4 *)((int)puVar2[0x68] + 0x9c));
    FUN_1008_3bfe((int)uVar4,(int)((ulong)uVar4 >> 0x10),uVar5,uVar6,uVar7,uVar9);
    FUN_1000_32bc(param_1);
  }
  else {
    FUN_1000_3117(param_1);
  }
  return;
}


