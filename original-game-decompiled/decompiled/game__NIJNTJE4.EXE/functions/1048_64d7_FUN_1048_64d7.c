
/* ==== FUN_1048_64d7 @ 1048:64d7 ==== 
 * signature: undefined2 __stdcall16far FUN_1048_64d7(undefined4 param_1)
 * body: 1048:64d7-1048:64f9
 */

undefined2 __stdcall16far FUN_1048_64d7(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_1048_6524(param_1);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  return *(undefined2 *)((int)uVar1 + 10);
}


