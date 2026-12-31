
/* ==== FUN_1050_246e @ 1050:246e ==== 
 * signature: undefined4 __stdcall16far FUN_1050_246e(undefined4 * param_1)
 * body: 1050:246e-1050:24c0
 */

undefined4 __stdcall16far FUN_1050_246e(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x40);
    (*(code *)*puVar1)();
  }
  return 0;
}


