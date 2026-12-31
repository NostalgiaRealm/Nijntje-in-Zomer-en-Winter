
/* ==== TBitmap_virtual_40 @ 1048:5c60 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_40(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1048:5c60-1048:5d12;1048:5d25-1048:5d2d;1048:5d40-1048:5d53
 */

void __stdcall16far TBitmap_virtual_40(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 local_10;
  undefined2 local_e;
  char local_a;
  char local_9;
  
  if ((param_4 != 2) || (param_3 == 0)) {
    FUN_1048_23bc(0xf01f);
  }
  FUN_1048_5ae8(param_1);
  GETOBJECT();
  uVar2 = FUN_1048_5303();
  DAT_1070_0c24 = (undefined1 **)&stack0xffd6;
  uStack_2e = 0x5ccc;
  uVar3 = FUN_1048_5565(param_2);
  uStack_2e = 0x13a0;
  uStack_30 = 0x5c4c;
  puStack_34 = (undefined1 *)DAT_1070_0c24;
  if ((local_a == '\x01') && (local_9 == '\x01')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  DAT_1070_0c24 = &puStack_34;
  puStack_32 = &stack0xfffe;
  FUN_1048_5da3(param_1,0,0,uVar1,local_e,local_10,uVar3,uVar2);
  DAT_1070_0c24 = (undefined1 **)param_2;
  uStack_2e = 0x1048;
  uStack_30 = 0x5d50;
  FUN_1048_3ee8(param_1);
  return;
}


