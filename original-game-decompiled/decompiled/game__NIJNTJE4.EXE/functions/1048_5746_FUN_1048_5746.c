
/* ==== FUN_1048_5746 @ 1048:5746 ==== 
 * signature: undefined __stdcall16far FUN_1048_5746(undefined4 param_1, undefined1 param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1048:5746-1048:57bf;1048:57d2-1048:57da;1048:57ed-1048:57f0
 */

void __stdcall16far
FUN_1048_5746(undefined4 param_1,undefined1 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 *puStack_22;
  undefined1 *puStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_18;
  undefined1 *puStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  int iStack_a;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iStack_a = 0x5753;
  FUN_1048_5ae8(param_1);
  iStack_a = param_3;
  uStack_c = *(undefined2 *)((int)param_1 + 0x14);
  uStack_e = *(undefined2 *)((int)param_1 + 0x12);
  uStack_10 = CONCAT11(extraout_AH,param_2);
  uStack_12 = 0x5771;
  uVar2 = FUN_1048_5303();
  uStack_12 = 0x1048;
  uStack_14 = 0x573c;
  uStack_18 = DAT_1070_0c24;
  uStack_1c = 0x5788;
  DAT_1070_0c24 = (undefined1 **)&uStack_18;
  puStack_16 = &stack0xfffe;
  uVar1 = FUN_1048_5565(param_5);
  uStack_1c = 0x1048;
  uStack_1e = 0x5732;
  puStack_22 = (undefined1 *)DAT_1070_0c24;
  DAT_1070_0c24 = &puStack_22;
  puStack_20 = &stack0xfffe;
  FUN_1048_5da3(param_1,0,0,param_2,param_3,param_4,uVar1,uVar2);
  DAT_1070_0c24 = (undefined1 **)param_5;
  return;
}


