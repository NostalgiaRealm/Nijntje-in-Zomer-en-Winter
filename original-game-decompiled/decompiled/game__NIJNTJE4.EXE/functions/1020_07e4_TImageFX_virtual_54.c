
/* ==== TImageFX_virtual_54 @ 1020:07e4 ==== 
 * signature: undefined __stdcall16far TImageFX_virtual_54(undefined4 param_1)
 * body: 1020:07e4-1020:0a58
 */

void __stdcall16far TImageFX_virtual_54(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  
  FUN_1068_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(byte *)(iVar5 + 0x18) & 0x10) != 0) {
    TPaintBox_virtual_54(param_1);
  }
  if (*(char *)(iVar5 + 0x29) != '\0') {
    puVar7 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
    uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar11 = (undefined4 *)puVar7;
    puVar1 = (undefined2 *)((int)*puVar7 + 0x28);
    (*(code *)*puVar1)(0x1048,puVar11,uVar3,(char)*(undefined2 *)(iVar5 + 0x22));
    puVar1 = (undefined2 *)((int)*puVar7 + 0x24);
    (*(code *)*puVar1)();
    uVar9 = 0;
    puVar14 = (undefined4 *)
              CONCAT22(*(undefined2 *)(iVar5 + 0xa1),(undefined4 *)*(undefined2 *)(iVar5 + 0x9f));
    puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
    FUN_1048_1b6d(puVar8,puVar14,(int)uVar9,(int)((ulong)uVar9 >> 0x10));
    FUN_1020_26f3(param_1);
    if (*(char *)(iVar5 + 0x96) == '\0') {
      uVar9 = FUN_1048_5952(puVar7);
      puVar8 = (undefined4 *)*(undefined4 *)((int)uVar9 + 0xb);
      puVar1 = (undefined2 *)((int)*puVar8 + 8);
      (*(code *)*puVar1)();
      uVar13 = 0;
      uVar9 = FUN_1048_5952(puVar7);
      FUN_1048_1d47(uVar9,(int)uVar13,(int)((ulong)uVar13 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
      puVar12 = puVar11;
      uVar2 = (*(code *)*puVar1)(0x1048,puVar11,uVar3,0,puVar8);
      puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
      FUN_1048_1d0a(puVar8,uVar2,puVar12);
      puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
      puVar8 = puVar7;
      uVar2 = (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
      uVar3 = (*(code *)*puVar1)(0x1048,puVar11,uVar3,uVar2,puVar8);
      puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
      FUN_1048_1d0a(puVar8,uVar3,puVar11);
      puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
      uVar4 = (*(code *)*puVar1)();
      lVar10 = (ulong)uVar4 << 0x10;
      puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
      FUN_1048_1d0a(puVar8,(int)lVar10,(int)((ulong)lVar10 >> 0x10));
      uVar9 = 0;
      puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
      FUN_1048_1d0a(puVar8,(int)uVar9,(int)((ulong)uVar9 >> 0x10));
    }
    else {
      uVar9 = FUN_1048_5952(puVar7);
      puVar8 = (undefined4 *)*(undefined4 *)((int)uVar9 + 0xb);
      puVar1 = (undefined2 *)((int)*puVar8 + 8);
      (*(code *)*puVar1)();
      uVar13 = 0;
      uVar9 = FUN_1048_5952(puVar7);
      FUN_1048_1d47(uVar9,(int)uVar13,(int)((ulong)uVar13 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
      puVar12 = puVar11;
      uVar2 = (*(code *)*puVar1)(0x1048,puVar11,uVar3,0,puVar8);
      puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
      FUN_1048_1d0a(puVar8,uVar2,puVar12);
      puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
      puVar8 = puVar7;
      uVar2 = (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
      uVar3 = (*(code *)*puVar1)(0x1048,puVar11,uVar3,uVar2,puVar8);
      puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
      FUN_1048_1d0a(puVar8,uVar3,puVar11);
      puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
      uVar4 = (*(code *)*puVar1)();
      lVar10 = (ulong)uVar4 << 0x10;
      puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
      FUN_1048_1d0a(puVar8,(int)lVar10,(int)((ulong)lVar10 >> 0x10));
      uVar9 = 0;
      puVar8 = (undefined4 *)FUN_1048_5952(puVar7);
      FUN_1048_1d0a(puVar8,(int)uVar9,(int)((ulong)uVar9 >> 0x10));
    }
    FUN_1048_1b6d((undefined4 *)*(undefined4 *)(iVar5 + 0x8a),puVar7,0,0);
    FUN_1068_3953(puVar7);
  }
  return;
}


