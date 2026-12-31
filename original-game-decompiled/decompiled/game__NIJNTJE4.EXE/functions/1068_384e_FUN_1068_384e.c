
/* ==== FUN_1068_384e @ 1068:384e ==== 
 * signature: ulong __stdcall16far FUN_1068_384e(undefined4 param_1)
 * body: 1068:384e-1068:3862
 */

ulong __stdcall16far FUN_1068_384e(undefined4 param_1)

{
  uint uVar1;
  uint in_CX;
  uint in_DX;
  uint in_BX;
  undefined1 in_CF;
  bool bVar2;
  bool bVar3;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
  uVar1 = FUN_1068_3863(in_stack_00000000,in_stack_00000002,param_1);
  if (!(bool)in_CF) {
    bVar2 = uVar1 < in_CX;
    uVar1 = uVar1 - in_CX;
    bVar3 = in_BX <= in_DX;
    in_BX = in_DX - in_BX;
    in_DX = in_BX - bVar2;
    if (bVar3 && bVar2 <= in_BX) {
      return CONCAT22(in_DX,CONCAT11((char)(uVar1 >> 8),1));
    }
  }
  return CONCAT22(in_DX,uVar1) & 0xffffff00;
}


