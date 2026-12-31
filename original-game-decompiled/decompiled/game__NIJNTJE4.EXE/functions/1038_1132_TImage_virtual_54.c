
/* ==== TImage_virtual_54 @ 1038:1132 ==== 
 * signature: undefined __stdcall16far TImage_virtual_54(undefined4 * param_1)
 * body: 1038:1132-1038:1295
 */

void __stdcall16far TImage_virtual_54(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 *puVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 local_12 [4];
  undefined4 *local_e;
  undefined1 local_a [8];
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if ((*(byte *)(puVar6 + 6) & 0x10) != 0) {
    local_e = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x8a);
    FUN_1048_1482(*(undefined4 *)((int)(undefined4 *)local_e + 0xb),1);
    FUN_1048_174e(*(undefined4 *)((int)(undefined4 *)local_e + 0xf),'\x01');
    unaff_CS = 0x1048;
    FUN_1048_1db1(local_e,*(undefined2 *)(puVar6 + 9),*(undefined2 *)((int)puVar6 + 0x22),0,0);
  }
  uVar13 = (undefined1)unaff_SS;
  uVar15 = (undefined1)((uint)unaff_SS >> 8);
  if (*(char *)((int)puVar6 + 0x93) == '\0') {
    if (*(char *)(puVar6 + 0x25) == '\0') {
      puVar12 = local_12;
      uVar11 = 0;
      uVar10 = 0;
      uVar14 = uVar13;
      uVar16 = uVar15;
      uVar9 = FUN_1048_4708(*(undefined4 *)((int)puVar6 + 0x8e));
      uVar5 = FUN_1048_4735(*(undefined4 *)((int)puVar6 + 0x8e));
      FUN_1060_0657(uVar5,uVar9,uVar10,uVar11,
                    (undefined2 *)CONCAT13(uVar16,CONCAT12(uVar14,puVar12)));
      FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),
                    (undefined1 *)CONCAT13(uVar16,CONCAT12(uVar14,puVar12)));
    }
    else {
      puVar12 = local_12;
      uVar14 = uVar13;
      uVar16 = uVar15;
      iVar7 = FUN_1048_4708(*(undefined4 *)((int)puVar6 + 0x8e));
      iVar7 = (*(int *)((int)puVar6 + 0x22) - iVar7) / 2;
      iVar2 = FUN_1048_4735(*(undefined4 *)((int)puVar6 + 0x8e));
      iVar2 = (*(int *)(puVar6 + 9) - iVar2) / 2;
      iVar3 = FUN_1048_4708(*(undefined4 *)((int)puVar6 + 0x8e));
      iVar4 = FUN_1048_4735(*(undefined4 *)((int)puVar6 + 0x8e));
      FUN_1060_067d(iVar4,iVar3,iVar2,iVar7,(int *)CONCAT13(uVar16,CONCAT12(uVar14,puVar12)));
      FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),
                    (undefined1 *)CONCAT13(uVar16,CONCAT12(uVar14,puVar12)));
    }
  }
  else {
    puVar12 = local_12;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    uVar14 = uVar13;
    uVar16 = uVar15;
    (*(code *)*puVar1)(unaff_CS,param_1);
    FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),
                  (undefined1 *)CONCAT13(uVar16,CONCAT12(uVar14,puVar12)));
  }
  local_e = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x8a);
  uVar9 = (undefined2)((ulong)*(undefined4 *)((int)puVar6 + 0x8e) >> 0x10);
  iVar7 = (int)*(undefined4 *)((int)puVar6 + 0x8e);
  FUN_1048_1df4(local_e,(undefined4 *)
                        CONCAT22(*(undefined2 *)(iVar7 + 6),(undefined4 *)*(undefined2 *)(iVar7 + 4)
                                ),CONCAT13(uVar15,CONCAT12(uVar13,local_a)));
  return;
}


