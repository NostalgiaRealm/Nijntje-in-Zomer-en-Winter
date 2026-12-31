
/* ==== TForm_dyn_ffe9 @ 1058:45f3 ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffe9(undefined4 param_1)
 * body: 1058:45f3-1058:461a
 */

void __stdcall16far TForm_dyn_ffe9(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x156) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x154);
    (*(code *)*puVar1)();
  }
  return;
}


