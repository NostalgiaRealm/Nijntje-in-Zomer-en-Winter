
/* ==== TControl_dyn_fff9 @ 1050:2aa5 ==== 
 * signature: undefined __stdcall16far TControl_dyn_fff9(undefined4 param_1)
 * body: 1050:2aa5-1050:2ad2
 */

void __stdcall16far TControl_dyn_fff9(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x54) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x52);
    (*(code *)*puVar1)();
  }
  return;
}


