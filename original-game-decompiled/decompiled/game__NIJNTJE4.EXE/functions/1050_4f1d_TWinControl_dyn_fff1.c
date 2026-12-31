
/* ==== TWinControl_dyn_fff1 @ 1050:4f1d ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_fff1(undefined4 param_1)
 * body: 1050:4f1d-1050:4f50
 */

void __stdcall16far TWinControl_dyn_fff1(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0xb2) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0xb0);
    (*(code *)*puVar1)();
  }
  return;
}


