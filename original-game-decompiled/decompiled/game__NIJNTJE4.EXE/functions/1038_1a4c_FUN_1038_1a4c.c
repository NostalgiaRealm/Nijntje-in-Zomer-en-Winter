
/* ==== FUN_1038_1a4c @ 1038:1a4c ==== 
 * signature: undefined __stdcall16far FUN_1038_1a4c(undefined4 * param_1, undefined1 param_2)
 * body: 1038:1a4c-1038:1a70
 */

void __stdcall16far FUN_1038_1a4c(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((undefined4 *)param_1 + 0x37) = param_2;
  FUN_1050_36ac(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1050,param_1);
  return;
}


