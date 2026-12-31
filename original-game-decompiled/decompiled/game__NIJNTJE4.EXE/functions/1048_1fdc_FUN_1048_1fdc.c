
/* ==== FUN_1048_1fdc @ 1048:1fdc ==== 
 * signature: undefined4 __stdcall16far FUN_1048_1fdc(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1048:1fdc-1048:200d
 */

undefined4 __stdcall16far FUN_1048_1fdc(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  FUN_1048_2148(param_1,1);
  uVar1 = GETPIXEL(0x1048,param_2,param_3);
  return uVar1;
}


