
/* ==== FUN_1058_1d88 @ 1058:1d88 ==== 
 * signature: undefined __stdcall16far FUN_1058_1d88(undefined4 param_1, undefined2 param_2)
 * body: 1058:1d88-1058:1da8
 */

void __stdcall16far FUN_1058_1d88(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  *(undefined1 *)((int)uVar1 + 0xe0) = 0;
  FUN_1058_1d5c(param_1,param_2);
  return;
}


