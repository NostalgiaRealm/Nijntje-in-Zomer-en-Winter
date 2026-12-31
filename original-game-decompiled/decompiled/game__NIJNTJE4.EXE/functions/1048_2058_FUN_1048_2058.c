
/* ==== FUN_1048_2058 @ 1048:2058 ==== 
 * signature: undefined2 __stdcall16far FUN_1048_2058(undefined4 * param_1)
 * body: 1048:2058-1048:2084
 */

undefined2 __stdcall16far FUN_1048_2058(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1048_2148(param_1,0xf);
  return *(undefined2 *)((undefined4 *)param_1 + 1);
}


