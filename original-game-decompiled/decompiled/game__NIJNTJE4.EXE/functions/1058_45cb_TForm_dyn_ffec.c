
/* ==== TForm_dyn_ffec @ 1058:45cb ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffec(undefined4 param_1)
 * body: 1058:45cb-1058:45f2
 */

void __stdcall16far TForm_dyn_ffec(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x146) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x144);
    (*(code *)*puVar1)();
  }
  return;
}


