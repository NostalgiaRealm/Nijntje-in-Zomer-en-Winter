
/* ==== TWinControl_dyn_fff3 @ 1050:4ecd ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_fff3(undefined4 param_1)
 * body: 1050:4ecd-1050:4ef4
 */

void __stdcall16far TWinControl_dyn_fff3(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0xca) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 200);
    (*(code *)*puVar1)();
  }
  return;
}


