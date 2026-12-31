
/* ==== FUN_1048_2e40 @ 1048:2e40 ==== 
 * signature: undefined __stdcall16near FUN_1048_2e40(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined4 param_4)
 * body: 1048:2e40-1048:2f4b
 */

void FUN_1048_2e40(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  undefined4 uStack_30;
  int iStack_2c;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  undefined2 uStack_26;
  
  uVar2 = GETSYSTEMMETRICS();
  uVar3 = GETSYSTEMMETRICS();
  iVar10 = (int)((ulong)param_4 >> 0x10);
  iVar9 = (int)param_4;
  uVar7 = *(undefined2 *)(iVar9 + 10);
  uVar4 = FUN_1068_33be();
  *(undefined2 *)(iVar9 + 8) = uVar4;
  *(undefined2 *)(iVar9 + 10) = uVar7;
  iVar8 = 0;
  uVar5 = FUN_1068_32db();
  uStack_26 = 0x2e96;
  uVar11 = FUN_1048_2dc6(uVar5,iVar8);
  uVar7 = (undefined2)((ulong)uVar11 >> 0x10);
  iVar8 = FUN_1068_32db();
  *(int *)(iVar9 + 0x14) = iVar8;
  *(undefined2 *)(iVar9 + 0x16) = uVar7;
  iVar8 = FUN_1048_259d(*(int *)(iVar9 + 0xe));
  uStack_26 = 0x2ec2;
  iStack_2c = GETDC();
  if (iStack_2c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1048_240a();
  }
  uStack_26 = 0x2e3a;
  uStack_2a = DAT_1070_0c24;
  uVar5 = iVar8 * 4;
  puStack_32 = (undefined1 *)0x0;
  puStack_34 = (undefined1 *)0x4;
  DAT_1070_0c24 = (undefined1 **)&uStack_2a;
  puStack_28 = &stack0xfffe;
  uStack_30 = param_4;
  puVar6 = (undefined1 *)
           CREATEDIBITMAP(0x13a0,0,param_4,iVar9 + 0x28U + uVar5,
                          iVar10 + ((int)uVar5 >> 0xf) + (uint)CARRY2(iVar9 + 0x28U,uVar5));
  if (puVar6 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    uStack_30._2_2_ = 0x2f1e;
    FUN_1048_240a();
  }
  uStack_30._2_2_ = 0x13a0;
  uStack_30._0_2_ = 0x2e2e;
  puStack_34 = (undefined1 *)DAT_1070_0c24;
  DAT_1070_0c24 = &puStack_34;
  puVar1 = puVar6;
  puStack_32 = &stack0xfffe;
  uVar7 = FUN_1048_2487('\0',uVar2,uVar3);
  DAT_1070_0c24 = (undefined1 **)puVar1;
  *param_3 = uVar7;
  uStack_30._0_2_ = 0x13a0;
  puStack_32 = (undefined1 *)0x2f55;
  puStack_34 = puVar6;
  DELETEOBJECT(0x13a0);
  return;
}


