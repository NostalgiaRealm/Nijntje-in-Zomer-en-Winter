
/* ==== FUN_1048_5303 @ 1048:5303 ==== 
 * signature: undefined2 __stdcall16near FUN_1048_5303(undefined4 param_1, char local_res2, int param_2, undefined4 param_2, int param_3, int param_3, int param_4, int param_4, int param_5, int param_5, int param_6)
 * body: 1048:5303-1048:5509
 */

undefined2
FUN_1048_5303(char param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puStack_3a;
  undefined1 *puStack_38;
  int iStack_36;
  int iStack_34;
  int iStack_32;
  undefined2 uStack_30;
  undefined1 *puStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 local_24 [4];
  int local_1c;
  undefined2 local_1a;
  int local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_4;
  
  local_4 = 0;
  if ((param_6 == 0) && ((param_4 == 0 || (param_3 == 0)))) {
    uVar1 = FUN_1048_5558();
    return uVar1;
  }
  uStack_2a = 0x5328;
  local_18 = GETDC();
  uStack_2a = 0x13a0;
  uStack_2c = 0x5333;
  local_1a = CREATECOMPATIBLEDC();
  uStack_2a = 0x13a0;
  uStack_2c = 0x52fd;
  uStack_30 = DAT_1070_0c24;
  if (param_1 == '\0') {
    iStack_32 = local_18;
    iStack_34 = param_4;
    iStack_36 = param_3;
    puStack_38 = (undefined1 *)0x13a0;
    puStack_3a = (undefined1 *)0x5370;
    DAT_1070_0c24 = (undefined1 **)&uStack_30;
    puStack_2e = &stack0xfffe;
    local_4 = CREATECOMPATIBLEBITMAP();
  }
  else {
    iStack_32 = param_4;
    iStack_34 = param_3;
    iStack_36 = 1;
    puStack_38 = (undefined1 *)0x1;
    puStack_3a = (undefined1 *)0x0;
    DAT_1070_0c24 = (undefined1 **)&uStack_30;
    puStack_2e = &stack0xfffe;
    local_4 = CREATEBITMAP();
  }
  if (local_4 == 0) {
                    /* WARNING: Subroutine does not return */
    iStack_34 = 0x537c;
    FUN_1048_240a();
  }
  iStack_34 = 0x13a0;
  iStack_36 = 0x52f3;
  puStack_3a = (undefined1 *)DAT_1070_0c24;
  DAT_1070_0c24 = &puStack_3a;
  puStack_38 = &stack0xfffe;
  local_16 = SELECTOBJECT();
  if ((int)param_2 == 0 && param_2._2_2_ == 0) {
    PATBLT(0x13a0,0x62);
  }
  else {
    FUN_1060_0657(param_3,param_4,0,0,(undefined2 *)CONCAT22(unaff_SS,local_24));
    FUN_1048_1692(*(undefined4 *)((int)param_2 + 0xf));
    FILLRECT();
    uVar1 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 7) >> 0x10);
    iVar2 = (int)*(undefined4 *)((int)param_2 + 7);
    FUN_1048_0ca5(*(undefined2 *)(iVar2 + 0x10),*(int *)(iVar2 + 0x12));
    SETTEXTCOLOR();
    uVar3 = FUN_1048_1633(*(undefined4 *)((int)param_2 + 0xf));
    FUN_1048_0ca5((int)uVar3,(int)((ulong)uVar3 >> 0x10));
    SETBKCOLOR();
  }
  if (param_6 == 0) {
    uVar1 = FUN_1048_5513();
    return uVar1;
  }
  local_1c = CREATECOMPATIBLEDC();
  if (local_1c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1048_240a();
  }
  DAT_1070_0c24 = (undefined1 **)&stack0xffb8;
  FUN_1048_5045(param_6);
  iVar2 = local_1c;
  local_14 = SELECTOBJECT(0x13a0,param_6);
  if (param_5 != 0) {
    iVar4 = local_1c;
    SELECTPALETTE(0x13a0,1,param_5);
    REALIZEPALETTE(0x13a0,local_1c,iVar4,iVar2);
    uVar1 = local_1a;
    SELECTPALETTE(0x13a0,1,param_5);
    REALIZEPALETTE(0x13a0,local_1a,uVar1);
  }
  if ((int)param_2 != 0 || param_2._2_2_ != 0) {
    uVar1 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 7) >> 0x10);
    iVar2 = (int)*(undefined4 *)((int)param_2 + 7);
    uVar3 = FUN_1048_0ca5(*(undefined2 *)(iVar2 + 0x10),*(int *)(iVar2 + 0x12));
    SETTEXTCOLOR(0x1048,(int)uVar3,(int)((ulong)uVar3 >> 0x10));
    uVar3 = FUN_1048_1633(*(undefined4 *)((int)param_2 + 0xf));
    uVar3 = FUN_1048_0ca5((int)uVar3,(int)((ulong)uVar3 >> 0x10));
    SETBKCOLOR(0x1048,(int)uVar3,(int)((ulong)uVar3 >> 0x10));
  }
  BITBLT(0x13a0,0x20,0xcc,0,0,local_1c,param_3,param_4,0,0);
  iVar2 = local_1c;
  SELECTOBJECT(0x13a0,local_14);
  DAT_1070_0c24 = (undefined1 **)iVar2;
  uVar1 = DELETEDC(0x13a0,local_1c,0x5513,0x13a0);
  return uVar1;
}


