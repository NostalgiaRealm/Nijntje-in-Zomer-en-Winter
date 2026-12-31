
/* ==== FUN_1060_49b9 @ 1060:49b9 ==== 
 * signature: undefined __stdcall16far FUN_1060_49b9(undefined4 param_1, undefined4 param_2)
 * body: 1060:49b9-1060:49d0
 */

void __stdcall16far FUN_1060_49b9(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1060_332b(param_2);
  *(undefined2 *)((int)param_1 + 0x16) = (int)uVar1;
  return;
}


