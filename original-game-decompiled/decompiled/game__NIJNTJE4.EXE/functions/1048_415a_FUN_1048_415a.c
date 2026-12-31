
/* ==== FUN_1048_415a @ 1048:415a ==== 
 * signature: undefined __stdcall16far FUN_1048_415a(undefined4 param_1, byte * param_2)
 * body: 1048:415a-1048:4255;1048:426a-1048:42f8
 */

void __stdcall16far FUN_1048_415a(undefined4 param_1,byte *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  bool bVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  byte *pbVar15;
  byte local_212 [248];
  byte local_11a [8];
  undefined1 local_112 [248];
  undefined1 *local_1a;
  undefined4 local_16;
  uint local_e;
  undefined4 *local_a;
  int iStack_8;
  undefined1 local_6 [4];
  
  local_e = (uint)*param_2;
  while( true ) {
    pbVar3 = (byte *)param_2;
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    if (((int)local_e < 1) || (pbVar3[local_e] == 0x2e)) break;
    local_e = local_e - 1;
  }
  local_6[0] = 0;
  uVar11 = (undefined1)unaff_SS;
  uVar13 = (undefined1)((uint)unaff_SS >> 8);
  if ((pbVar3[local_e] == 0x2e) && ((int)(*param_2 - local_e) < 4)) {
    pbVar15 = (byte *)CONCAT22(unaff_SS,local_212);
    puVar10 = local_112;
    uVar12 = uVar11;
    uVar14 = uVar13;
    FUN_1068_3442(3,local_e + 1,param_2,(byte *)CONCAT13(uVar13,CONCAT12(uVar11,puVar10)));
    FUN_1068_05ac((byte *)CONCAT13(uVar14,CONCAT12(uVar12,puVar10)),pbVar15);
    FUN_1068_341e(3,(byte *)CONCAT13(uVar13,CONCAT12(uVar11,local_6)),pbVar15);
  }
  local_a = DAT_1070_06e0;
  iStack_8 = DAT_1070_06e2;
  while( true ) {
    if (local_a == (undefined4 *)0x0 && iStack_8 == 0) {
      pbVar15 = (byte *)CONCAT22(unaff_SS,local_11a);
      local_1a = local_6;
      FUN_1068_0810(0,(undefined1 **)CONCAT22(unaff_SS,&local_1a),0xf01e,pbVar15);
      puVar9 = (undefined4 *)FUN_1068_13a3(&UNK_1048_0033,'\x01',pbVar15);
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar9);
      return;
    }
    local_16 = (undefined4 *)CONCAT22(iStack_8,local_a);
    bVar8 = (byte *)(local_a + 1) == (byte *)0x0;
    FUN_1068_34f5((byte *)CONCAT13(uVar13,CONCAT12(uVar11,local_6)),
                  (byte *)CONCAT22(iStack_8,local_a + 1));
    if (bVar8) break;
    puVar9 = local_a + 3;
    iStack_8 = *(int *)((int)local_a + 0xe);
    local_a = *(undefined4 **)puVar9;
  }
  puVar1 = (undefined2 *)((int)*local_16 + 0xc);
  puVar9 = (undefined4 *)(*(code *)*puVar1)();
  DAT_1070_0c24 = (undefined4 *)&stack0xfde0;
  puVar1 = (undefined2 *)((int)*puVar9 + 0x30);
  puVar2 = (undefined4 *)puVar9;
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,puVar9,pbVar3);
  DAT_1070_0c24 = puVar2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1068_3953((undefined4 *)*(undefined4 *)(iVar4 + 4));
  *(undefined2 *)(iVar4 + 4) = (undefined4 *)puVar9;
  *(undefined2 *)(iVar4 + 6) = (int)((ulong)puVar9 >> 0x10);
  uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 4) >> 0x10);
  iVar5 = (int)*(undefined4 *)(iVar4 + 4);
  *(undefined2 *)(iVar5 + 4) = 0x44fb;
  *(undefined2 *)(iVar5 + 6) = 0x1048;
  *(int *)(iVar5 + 8) = iVar4;
  *(undefined2 *)(iVar5 + 10) = uVar6;
  FUN_1048_44fb(param_1);
  return;
}


