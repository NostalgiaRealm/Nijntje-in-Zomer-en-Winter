
/* ==== TWinControl_virtual_60 @ 1050:3c3b ==== 
 * signature: undefined4 __stdcall16far TWinControl_virtual_60(undefined4 * param_1)
 * body: 1050:3c3b-1050:3dc9
 */

undefined4 __stdcall16far TWinControl_virtual_60(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *unaff_CS;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte *pbVar11;
  byte local_298 [256];
  byte *local_198;
  byte local_190 [256];
  undefined1 local_90 [26];
  undefined1 local_76 [6];
  uint local_70;
  int local_62;
  undefined1 local_5c [2];
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_52;
  undefined1 *local_46;
  undefined1 local_42 [64];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)();
  if ((local_62 == 0) && ((local_70 & 0x4000) != 0)) {
    pbVar11 = (byte *)CONCAT22(unaff_SS,local_298);
    uVar9 = 0x2a;
    uVar10 = 0xf0;
    FUN_1060_4e4c(param_1,(byte *)CONCAT22(unaff_SS,local_190));
    local_198 = local_190;
    FUN_1068_0810(0,(byte **)CONCAT22(unaff_SS,&local_198),CONCAT11(uVar10,uVar9),pbVar11);
    puVar6 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0052,'\x01',pbVar11);
    unaff_CS = (undefined2 *)&DAT_1070_1068;
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar6);
  }
  *(undefined2 *)((int)puVar3 + 0x8e) = local_5a;
  *(undefined2 *)(puVar3 + 0x24) = local_58;
  puVar5 = (undefined2 *)0x13a0;
  iVar2 = GETCLASSINFO(unaff_CS,(char)local_90,unaff_SS,(char)local_42,unaff_SS);
  uVar9 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  if (iVar2 == 0) {
    local_5a = 0xa8d;
    local_58 = 0x1050;
    local_52 = DAT_1070_0c58;
    local_46 = local_42;
    puVar5 = (undefined2 *)0x13a0;
    iVar2 = REGISTERCLASS(0x13a0,(char)local_5c);
    if (iVar2 == 0) {
      pbVar8 = local_190;
      FUN_1068_07eb(0xf027,(undefined1 *)CONCAT13(uVar10,CONCAT12(uVar9,pbVar8)));
      puVar6 = (undefined4 *)
               FUN_1068_13a3(&UNK_1050_0022,'\x01',(byte *)CONCAT13(uVar10,CONCAT12(uVar9,pbVar8)));
      puVar5 = (undefined2 *)&DAT_1070_1068;
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar6);
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  DAT_1070_07e8 = puVar3;
  DAT_1070_07ea = uVar4;
  (*(code *)*puVar1)(puVar5,puVar3,(char)((ulong)param_1 >> 0x10),local_76);
  if (*(int *)((int)puVar3 + 0xa2) == 0) {
    pbVar8 = local_190;
    FUN_1068_07eb(0xf028,(byte *)CONCAT22(unaff_SS,pbVar8));
    puVar6 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0022,'\x01',(byte *)CONCAT22(unaff_SS,pbVar8));
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar6);
  }
  FUN_1068_0c4e(CONCAT22(*(undefined2 *)((int)puVar3 + 0x32),*(undefined2 *)(puVar3 + 0xc)));
  *(undefined2 *)(puVar3 + 0xc) = 0;
  *(undefined2 *)((int)puVar3 + 0x32) = 0;
  FUN_1050_64c9(param_1);
  FUN_1048_1016(puVar3[0xd]);
  uVar7 = FUN_1050_246e(param_1);
  return uVar7;
}


