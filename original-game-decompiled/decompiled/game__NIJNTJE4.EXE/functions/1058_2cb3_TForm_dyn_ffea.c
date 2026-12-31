
/* ==== TForm_dyn_ffea @ 1058:2cb3 ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffea(undefined4 param_1)
 * body: 1058:2cb3-1058:2cda
 */

void __stdcall16far TForm_dyn_ffea(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x166) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x164);
    (*(code *)*puVar1)();
  }
  return;
}


