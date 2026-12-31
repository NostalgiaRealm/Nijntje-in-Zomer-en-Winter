
/* ==== TWinControl_dyn_ffef @ 1050:51d2 ==== 
 * signature: undefined __stdcall16far TWinControl_dyn_ffef(undefined4 param_1)
 * body: 1050:51d2-1050:5201
 */

void __stdcall16far TWinControl_dyn_ffef(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0xba) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0xb8);
    (*(code *)*puVar1)();
  }
  return;
}


