
/* ==== TIconImage_virtual_00 @ 1048:632e ==== 
 * signature: undefined __stdcall16far TIconImage_virtual_00(undefined4 param_1)
 * body: 1048:632e-1048:6350
 */

void __stdcall16far TIconImage_virtual_00(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 10) != 0) {
    DESTROYICON();
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}


