
/* ==== FUN_1060_1611 @ 1060:1611 ==== 
 * signature: undefined __stdcall16far FUN_1060_1611(undefined4 * param_1)
 * body: 1060:1611-1060:1640
 */

void __stdcall16far FUN_1060_1611(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar1)();
  return;
}


