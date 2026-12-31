
/* ==== FUN_1010_3a0d @ 1010:3a0d ==== 
 * signature: undefined4 __stdcall16far FUN_1010_3a0d(undefined4 param_1)
 * body: 1010:3a0d-1010:3a21
 */

undefined4 __stdcall16far FUN_1010_3a0d(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(uVar1,(uint)*(byte *)((int)param_1 + 1) + (int)param_1 + 2);
}


