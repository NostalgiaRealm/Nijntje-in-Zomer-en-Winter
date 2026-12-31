
/* ==== TBitmap_virtual_38 @ 1048:5d54 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_38(undefined4 param_1, undefined4 * param_2)
 * body: 1048:5d54-1048:5d98
 */

void __stdcall16far TBitmap_virtual_38(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined2 uVar4;
  
  uVar2 = FUN_1060_2199(param_2);
  uVar1 = (undefined2)uVar2;
  uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
  lVar3 = FUN_1060_21da(param_2);
  lVar3 = lVar3 - CONCAT22(uVar4,uVar1);
  FUN_1048_5ea5(param_1,param_2,(int)lVar3,(int)((ulong)lVar3 >> 0x10));
  FUN_1048_3ee8(param_1);
  return;
}


