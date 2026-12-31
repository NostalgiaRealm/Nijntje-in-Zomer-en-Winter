
/* ==== FUN_1048_6edb @ 1048:6edb ==== 
 * signature: undefined __cdecl16far FUN_1048_6edb(void)
 * body: 1048:6edb-1048:708d
 */

void __cdecl16far FUN_1048_6edb(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  uVar9 = 0;
  uVar1 = CREATECOMPATIBLEDC();
  local_4 = uVar1;
  DAT_1070_0f6a = GETDEVICECAPS(0x13a0,0x5a);
  DELETEDC(0x13a0,local_4,uVar1,uVar9);
  uVar1 = 10;
  iVar2 = MULDIV(0x13a0,0x48,DAT_1070_0f6a);
  DAT_1070_0648 = -iVar2;
  DAT_1070_0f6c = GETSTOCKOBJECT(0x13a0,7,uVar1);
  DAT_1070_0f6e = GETSTOCKOBJECT(0x13a0,5);
  DAT_1070_0f70 = GETSTOCKOBJECT(0x13a0,0xd);
  DAT_1070_0f72 = LOADICON(0x13a0,0,0);
  DAT_1070_0f74 = FUN_1048_09f4(&UNK_1048_09b1,'\x01',0x26);
  DAT_1070_0f78 = FUN_1048_09f4(&UNK_1048_09b1,'\x01',9);
  DAT_1070_0f7c = FUN_1048_09f4(&UNK_1048_09b1,'\x01',0xb);
  DAT_1070_0fc4 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  uVar3 = FUN_1068_3924(0x3d8f,0x1048,'\x01');
  DAT_1070_0f86 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_0f84 = (undefined2)uVar3;
  uVar3 = FUN_1068_3924(0x3d8f,0x1048,'\x01');
  DAT_1070_0f8a = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_0f88 = (undefined2)uVar3;
  uVar3 = FUN_1068_3924(0x3d8f,0x1048,'\x01');
  DAT_1070_0f8e = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_0f8c = (undefined2)uVar3;
  DAT_1070_0f90 = (undefined4 *)FUN_1068_3924(0x3d8f,0x1048,'\x01');
  FUN_1048_3df8(DAT_1070_0f90,DAT_1070_0f72);
  DAT_1070_0f80 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  puVar4 = local_104;
  uVar5 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1068_07eb(0xf052,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_341e(0xf,(byte *)0x10700f94,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_104;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1068_07eb(0xf053,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_341e(0xf,(byte *)0x10700fa4,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_104;
  FUN_1068_07eb(0xf054,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_341e(0xf,(byte *)0x10700fb4,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1060_0a05(0xda5,0x1048,0xe08,0x1048,2,0x1048);
  return;
}


