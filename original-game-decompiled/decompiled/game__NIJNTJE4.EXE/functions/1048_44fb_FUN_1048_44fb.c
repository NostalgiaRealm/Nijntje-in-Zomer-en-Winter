
/* ==== FUN_1048_44fb @ 1048:44fb ==== 
 * signature: undefined __stdcall16far FUN_1048_44fb(undefined4 param_1)
 * body: 1048:44fb-1048:451e
 */

void __stdcall16far FUN_1048_44fb(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 10) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 8);
    (*(code *)*puVar1)();
  }
  return;
}


