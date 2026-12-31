
/* ==== TBitmap_virtual_44 @ 1048:62a2 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_44(undefined4 param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 1048:62a2-1048:6317;1048:632a-1048:632d
 */

void __stdcall16far
TBitmap_virtual_44(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uStack_1e;
  undefined1 *puStack_1c;
  undefined2 uStack_1a;
  
  *param_4 = 2;
  uVar2 = FUN_1048_5303();
  *param_3 = uVar2;
  uStack_1a = 0x6298;
  uStack_1e = DAT_1070_0c24;
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  iVar3 = *(int *)((int)uVar1 + 0xc);
  DAT_1070_0c24 = &uStack_1e;
  puStack_1c = &stack0xfffe;
  uVar2 = FUN_1048_5565(iVar3);
  *param_2 = uVar2;
  DAT_1070_0c24 = (undefined2 *)iVar3;
  return;
}


