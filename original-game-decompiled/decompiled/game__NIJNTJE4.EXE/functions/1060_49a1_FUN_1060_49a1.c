
/* ==== FUN_1060_49a1 @ 1060:49a1 ==== 
 * signature: undefined __stdcall16far FUN_1060_49a1(undefined4 param_1, undefined4 param_2)
 * body: 1060:49a1-1060:49b8
 */

void __stdcall16far FUN_1060_49a1(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1060_332b(param_2);
  *(undefined2 *)((int)param_1 + 0x14) = (int)uVar1;
  return;
}


