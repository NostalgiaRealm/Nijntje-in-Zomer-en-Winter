
/* ==== FUN_1038_1abb @ 1038:1abb ==== 
 * signature: undefined __stdcall16far FUN_1038_1abb(undefined4 * param_1, undefined2 param_2)
 * body: 1038:1abb-1038:1adf
 */

void __stdcall16far FUN_1038_1abb(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *(undefined2 *)((undefined4 *)param_1 + 0x38) = param_2;
  FUN_1050_36ac(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1050,param_1);
  return;
}


