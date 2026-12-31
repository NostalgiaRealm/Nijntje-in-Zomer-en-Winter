
/* ==== TControl_dyn_fffa @ 1050:2773 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fffa(undefined4 param_1)
 * body: 1050:2773-1050:27a4
 */

void __stdcall16far TControl_dyn_fffa(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x4c) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x4a);
    (*(code *)*puVar1)();
  }
  return;
}


