
/* ==== TForm_dyn_ffee @ 1058:45a3 ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffee(undefined4 param_1)
 * body: 1058:45a3-1058:45ca
 */

void __stdcall16far TForm_dyn_ffee(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x12e) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 300);
    (*(code *)*puVar1)();
  }
  return;
}


