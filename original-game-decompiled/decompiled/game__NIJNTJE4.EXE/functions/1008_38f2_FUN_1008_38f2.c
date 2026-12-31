
/* ==== FUN_1008_38f2 @ 1008:38f2 ==== 
 * signature: undefined __stdcall16near FUN_1008_38f2(undefined2 param_1)
 * body: 1008:38f2-1008:3bef
 */

void FUN_1008_38f2(undefined2 param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 uVar11;
  
  FUN_1068_288e();
  DAT_1070_0d7e = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  puVar1 = (undefined2 *)((int)*DAT_1070_0d72 + 0x1c);
  uVar3 = (*(code *)*puVar1)(0x1048,(undefined4 *)DAT_1070_0d72,(int)((ulong)DAT_1070_0d72 >> 0x10))
  ;
  puVar1 = (undefined2 *)((int)*DAT_1070_0d7e + 0x28);
  (*(code *)*puVar1)(0x1048,(undefined4 *)DAT_1070_0d7e,(int)((ulong)DAT_1070_0d7e >> 0x10),uVar3);
  puVar1 = (undefined2 *)((int)*DAT_1070_0d72 + 0x18);
  uVar3 = (*(code *)*puVar1)(0x1048,(undefined4 *)DAT_1070_0d72,(int)((ulong)DAT_1070_0d72 >> 0x10))
  ;
  puVar1 = (undefined2 *)((int)*DAT_1070_0d7e + 0x24);
  (*(code *)*puVar1)(0x1048,(undefined4 *)DAT_1070_0d7e,(int)((ulong)DAT_1070_0d7e >> 0x10),uVar3);
  FUN_1008_3433(0xffff,0xff,DAT_1070_0d76);
  bVar2 = false;
  puVar1 = (undefined2 *)((int)*DAT_1070_0d72 + 0x1c);
  iVar4 = (*(code *)*puVar1)(0x1048,(undefined4 *)DAT_1070_0d72,(int)((ulong)DAT_1070_0d72 >> 0x10))
  ;
  if (0 < iVar4 / 4) {
    DAT_1070_0d7a = 1;
    while( true ) {
      puVar7 = (undefined4 *)FUN_1048_5952(DAT_1070_0d7e);
      FUN_1048_2058(puVar7);
      iVar5 = (DAT_1070_0d7a + -1) * 4;
      uVar10 = 0;
      uVar9 = 0xb8;
      uVar8 = 0x78;
      puVar7 = (undefined4 *)FUN_1048_5952(DAT_1070_0d72);
      uVar3 = FUN_1048_2058(puVar7);
      BITBLT(0x1048,0x20,0xcc,0,(DAT_1070_0d7a + -1) * 4,uVar3,uVar8,uVar9,uVar10,(char)iVar5);
      FUN_1008_377a(0xffff,0xff,DAT_1070_0d76,0,DAT_1070_0d7a << 2,DAT_1070_0d7e);
      uVar11 = (undefined1)DAT_1070_0d7c;
      iVar5 = (DAT_1070_0d7a + -1) * 4;
      uVar10 = 0xb4;
      uVar9 = 0x78;
      uVar3 = param_1;
      puVar7 = (undefined4 *)FUN_1048_5952(DAT_1070_0d7e);
      uVar8 = FUN_1048_2058(puVar7);
      BITBLT(0x1048,0x20,0xcc,0,(DAT_1070_0d7a + -1) * 4,uVar8,uVar9,uVar10,uVar3,iVar5);
      FUN_1020_2d2e(10,0);
      puVar1 = (undefined2 *)((int)*DAT_1070_0d76 + 0x1c);
      iVar5 = (*(code *)*puVar1)(0x1020,(undefined4 *)DAT_1070_0d76,
                                 (int)((ulong)DAT_1070_0d76 >> 0x10),uVar11);
      if ((DAT_1070_0d92 - iVar5 <= DAT_1070_0d7a * 4) && (!bVar2)) {
        bVar2 = true;
        puVar7 = (undefined4 *)FUN_1048_5952(DAT_1070_0d7e);
        FUN_1048_2058(puVar7);
        iVar5 = (DAT_1070_0d7a + -1) * 4;
        uVar10 = 0;
        uVar9 = 0xb4;
        uVar8 = 0x78;
        puVar7 = (undefined4 *)FUN_1048_5952(DAT_1070_0d72);
        uVar3 = FUN_1048_2058(puVar7);
        BITBLT(0x1048,0x20,0xcc,0,(DAT_1070_0d7a + -1) * 4,uVar3,uVar8,uVar9,uVar10,(char)iVar5);
        puVar7 = (undefined4 *)FUN_1048_5952(DAT_1070_0d7e);
        uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
        puVar6 = (undefined4 *)puVar7;
        FUN_1048_13ac(*(undefined4 *)((int)puVar6 + 0xb),DAT_1070_0d9a,DAT_1070_0d9c);
        FUN_1048_14c7(*(undefined4 *)((int)puVar6 + 0xb),3);
        FUN_1048_174e(*(undefined4 *)((int)puVar6 + 0xf),'\x01');
        FUN_1048_1db1(puVar7,DAT_1070_0d94 + DAT_1070_0d98 + -2,DAT_1070_0d92 + DAT_1070_0d96 + -1,
                      DAT_1070_0d94,DAT_1070_0d92 + 1);
        FUN_1008_377a(0xffff,0xff,DAT_1070_0d76,0,DAT_1070_0d7a << 2,DAT_1070_0d7e);
        iVar5 = (DAT_1070_0d7a + -1) * 4;
        uVar10 = 0xb4;
        uVar9 = 0x78;
        uVar3 = param_1;
        puVar7 = (undefined4 *)FUN_1048_5952(DAT_1070_0d7e);
        uVar8 = FUN_1048_2058(puVar7);
        BITBLT(0x1048,0x20,0xcc,0,(DAT_1070_0d7a + -1) * 4,uVar8,uVar9,uVar10,uVar3,iVar5);
        FUN_1020_2d2e(1000,0);
      }
      if (DAT_1070_0d7a == iVar4 / 4) break;
      DAT_1070_0d7a = DAT_1070_0d7a + 1;
    }
  }
  FUN_1008_3740();
  FUN_1068_3953(DAT_1070_0d7e);
  return;
}


