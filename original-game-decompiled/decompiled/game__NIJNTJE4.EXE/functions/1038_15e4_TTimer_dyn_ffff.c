
/* ==== TTimer_dyn_ffff @ 1038:15e4 ==== 
 * signature: undefined __stdcall16far TTimer_dyn_ffff(undefined4 param_1)
 * body: 1038:15e4-1038:1607
 */

void __stdcall16far TTimer_dyn_ffff(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x22) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x20);
    (*(code *)*puVar1)();
  }
  return;
}


