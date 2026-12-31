
/* ==== FUN_1068_3953 @ 1068:3953 ==== 
 * signature: undefined __stdcall16far FUN_1068_3953(undefined4 * param_1)
 * body: 1068:3953-1068:396d
 */

void __stdcall16far FUN_1068_3953(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + -4);
    (*(code *)*puVar1)();
  }
  return;
}


