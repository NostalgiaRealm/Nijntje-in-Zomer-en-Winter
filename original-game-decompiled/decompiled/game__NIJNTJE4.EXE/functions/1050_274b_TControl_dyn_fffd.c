
/* ==== TControl_dyn_fffd @ 1050:274b ==== 
 * signature: undefined __stdcall16far TControl_dyn_fffd(undefined4 param_1)
 * body: 1050:274b-1050:2772
 */

void __stdcall16far TControl_dyn_fffd(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x84) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x82);
    (*(code *)*puVar1)();
  }
  return;
}


