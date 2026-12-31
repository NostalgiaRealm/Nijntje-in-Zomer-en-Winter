
/* ==== FUN_1058_332c @ 1058:332c ==== 
 * signature: undefined4 __stdcall16far FUN_1058_332c(undefined4 param_1)
 * body: 1058:332c-1058:334c
 */

undefined4 __stdcall16far FUN_1058_332c(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0xfa),*(undefined2 *)((int)param_1 + 0xf8));
}


