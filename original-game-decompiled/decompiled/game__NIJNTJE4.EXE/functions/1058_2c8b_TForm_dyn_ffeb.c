
/* ==== TForm_dyn_ffeb @ 1058:2c8b ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffeb(undefined4 param_1)
 * body: 1058:2c8b-1058:2cb2
 */

void __stdcall16far TForm_dyn_ffeb(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x14e) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x14c);
    (*(code *)*puVar1)();
  }
  return;
}


