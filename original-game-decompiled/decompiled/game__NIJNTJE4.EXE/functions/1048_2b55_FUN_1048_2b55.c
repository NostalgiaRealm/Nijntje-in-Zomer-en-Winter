
/* ==== FUN_1048_2b55 @ 1048:2b55 ==== 
 * signature: undefined __cdecl16far FUN_1048_2b55(undefined2 param_1, undefined2 param_2, undefined2 param_3, int * param_4, int * param_5, undefined4 * param_6)
 * body: 1048:2b55-1048:2ce2
 */

void __cdecl16far
FUN_1048_2b55(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,int *param_5,
             undefined4 *param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puStack_7a;
  undefined1 *puStack_78;
  undefined2 uStack_76;
  undefined2 uStack_74;
  undefined1 *puStack_72;
  undefined1 *puStack_70;
  undefined1 *puStack_6e;
  undefined1 *puStack_6c;
  undefined2 uStack_6a;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined4 *puStack_62;
  int iStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined1 *puStack_56;
  undefined2 *puStack_54;
  undefined2 uStack_3e;
  int local_1e;
  undefined2 local_18;
  undefined2 local_16;
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined1 *local_8;
  undefined2 local_6;
  int local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  local_18 = param_2;
  local_16 = param_3;
  if (local_10 != 1) {
    FUN_1048_23e9();
  }
  local_4 = FUN_1048_259d(local_e);
  local_4 = local_4 * 3;
  uStack_3e = 0x2ba0;
  puVar4 = (undefined1 *)FUN_1048_2435(local_4 + 0xf,0);
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined1 *)puVar4;
  uStack_3e = DAT_1070_0c24;
  DAT_1070_0c24 = (undefined1 **)&uStack_3e;
  FUN_1068_32c3(0xc,puVar4,(undefined1 *)CONCAT22(unaff_SS,&local_18));
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  iVar2 = FUN_1048_2a07(puVar4);
  *param_4 = iVar2;
  iVar2 = (*(int *)(puVar1 + 4) * *(int *)(puVar1 + 10) + 0x1fU >> 5) * 4 * *(int *)(puVar1 + 6);
  puStack_54 = (undefined2 *)&DAT_1070_1068;
  puStack_56 = (undefined1 *)0x2c22;
  local_c = FUN_1048_2435(iVar2,0);
  uStack_58 = (undefined2)((ulong)local_c >> 0x10);
  uStack_5a = (undefined2)local_c;
  puStack_56 = (undefined1 *)DAT_1070_0c24;
  uStack_5c = 0;
  uStack_64 = 0x1048;
  uStack_66 = 0x2c4c;
  DAT_1070_0c24 = &puStack_56;
  iStack_5e = iVar2;
  puStack_54 = (undefined2 *)&stack0xfffe;
  puStack_62 = param_6;
  (*(code *)*(undefined2 *)(undefined2 *)*param_6)();
  uStack_64 = 0x1048;
  uStack_66 = 0x2c51;
  uStack_66 = GETFOCUS();
  uStack_68 = 0x13a0;
  uStack_6a = 0x2c5c;
  local_6 = uStack_66;
  local_8 = (undefined1 *)GETDC();
  if (local_8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    uStack_68 = 0x2c68;
    FUN_1048_240a();
  }
  uStack_68 = 0x13a0;
  uStack_6a = 0x2b43;
  puStack_6e = (undefined1 *)DAT_1070_0c24;
  local_1e = 0;
  DAT_1070_0c24 = &puStack_6e;
  puStack_6c = &stack0xfffe;
  if (*param_4 != 0) {
    puStack_72 = (undefined1 *)*param_4;
    uStack_74 = 0;
    uStack_76 = 0x13a0;
    puStack_78 = (undefined1 *)0x2c91;
    DAT_1070_0c24 = &puStack_6e;
    puStack_70 = local_8;
    puStack_6c = &stack0xfffe;
    local_1e = SELECTPALETTE();
    puStack_72 = local_8;
    uStack_74 = 0x13a0;
    uStack_76 = 0x2c9c;
    REALIZEPALETTE();
  }
  uStack_74 = 0x13a0;
  uStack_76 = 0x2b3d;
  puStack_7a = (undefined1 *)DAT_1070_0c24;
  DAT_1070_0c24 = &puStack_7a;
  puVar5 = local_8;
  puStack_78 = &stack0xfffe;
  iVar2 = CREATEDIBITMAP(0x13a0,0,puVar1,uVar3,(undefined2)local_c,local_c._2_2_,4,0,puVar1,uVar3);
  *param_5 = iVar2;
  if (*param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1048_240a();
  }
  uStack_76 = 0x13a0;
  puStack_78 = (undefined1 *)0x2cf7;
  DAT_1070_0c24 = (undefined1 **)puVar5;
  if (local_1e != 0) {
    puStack_7a = local_8;
    SELECTPALETTE(0x13a0,0,local_1e);
  }
  return;
}


