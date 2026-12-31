
/* ==== TControl_dyn_fffe @ 1050:2726 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fffe(undefined4 param_1)
 * body: 1050:2726-1050:274a
 */

void __stdcall16far TControl_dyn_fffe(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x7c) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x7a);
    (*(code *)*puVar1)();
  }
  return;
}


