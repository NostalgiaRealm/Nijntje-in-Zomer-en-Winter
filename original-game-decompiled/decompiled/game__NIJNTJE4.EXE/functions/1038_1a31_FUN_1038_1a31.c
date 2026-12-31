
/* ==== FUN_1038_1a31 @ 1038:1a31 ==== 
 * signature: undefined __stdcall16far FUN_1038_1a31(undefined4 * param_1, undefined1 param_2)
 * body: 1038:1a31-1038:1a4b
 */

void __stdcall16far FUN_1038_1a31(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((undefined4 *)param_1 + 0x3b) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


