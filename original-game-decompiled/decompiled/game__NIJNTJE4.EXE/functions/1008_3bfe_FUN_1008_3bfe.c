
/* ==== FUN_1008_3bfe @ 1008:3bfe ==== 
 * signature: undefined __stdcall16far FUN_1008_3bfe(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1008:3bfe-1008:3d64
 */

void __stdcall16far
FUN_1008_3bfe(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte local_202 [256];
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3c09;
  FUN_1068_288e();
  DAT_1070_0f29 = 1;
  DAT_1070_0d72 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  uVar3 = FUN_1060_063d(1,param_6);
  DAT_1070_0d94 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_0d92 = (undefined2)uVar3;
  uVar3 = FUN_1060_063d(param_3,param_4);
  DAT_1070_0d98 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_0d96 = (undefined2)uVar3;
  DAT_1070_0d9a = param_1;
  DAT_1070_0d9c = param_2;
  uVar2 = FUN_1058_5ab8();
  puVar1 = (undefined2 *)((int)*DAT_1070_0d72 + 0x28);
  (*(code *)*puVar1)((undefined4 *)&DAT_1070_1058,(undefined4 *)DAT_1070_0d72,
                     (int)((ulong)DAT_1070_0d72 >> 0x10),uVar2);
  puVar1 = (undefined2 *)((int)*DAT_1070_0d72 + 0x24);
  (*(code *)*puVar1)((undefined4 *)&DAT_1070_1058,(undefined4 *)DAT_1070_0d72,
                     (int)((ulong)DAT_1070_0d72 >> 0x10),0x78);
  DAT_1070_0d7c = GETDC((undefined4 *)&DAT_1070_1058,0);
  puVar4 = (undefined4 *)FUN_1048_5952(DAT_1070_0d72);
  FUN_1048_2058(puVar4);
  uVar8 = 0;
  uVar6 = 0;
  uVar2 = FUN_1058_5ab8();
  BITBLT((undefined4 *)&DAT_1070_1058,0x20,0xcc,param_5,0,DAT_1070_0d7c,0x78,uVar2,uVar6,uVar8);
  DAT_1070_0d76 = (undefined4 *)TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  FUN_1068_36b0();
  puVar7 = local_102;
  uVar8 = (undefined1)unaff_SS;
  uVar9 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
  FUN_1068_3483((byte *)0x10683bf0,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
  pbVar5 = local_202;
  FUN_1020_2d7d(7,1);
  FUN_1068_0734();
  FUN_1068_3483((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
  FUN_1068_3483((byte *)0x10683bf9,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
  puVar1 = (undefined2 *)((int)*DAT_1070_0d76 + 0x30);
  (*(code *)*puVar1)();
  DAT_1070_0d7a = 0;
  FUN_1008_38f2(param_5);
  FUN_1068_3953(DAT_1070_0d76);
  FUN_1068_3953(DAT_1070_0d72);
  RELEASEDC((undefined2 *)&DAT_1070_1068,DAT_1070_0d7c);
  DAT_1070_0f29 = 0;
  return;
}


