
/* ==== TControl_dyn_fff4 @ 1050:2412 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fff4(undefined4 param_1)
 * body: 1050:2412-1050:2441
 */

void __stdcall16far TControl_dyn_fff4(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 100) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x62);
    (*(code *)*puVar1)();
  }
  return;
}


