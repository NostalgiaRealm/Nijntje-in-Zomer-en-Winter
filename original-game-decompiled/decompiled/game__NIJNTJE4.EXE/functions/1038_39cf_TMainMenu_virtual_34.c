
/* ==== TMainMenu_virtual_34 @ 1038:39cf ==== 
 * signature: undefined2 __stdcall16far TMainMenu_virtual_34(undefined4 param_1)
 * body: 1038:39cf-1038:39f9
 */

undefined2 __stdcall16far TMainMenu_virtual_34(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x28) == 0) {
    local_4 = TMenu_virtual_34(param_1);
  }
  else {
    local_4 = *(undefined2 *)((int)param_1 + 0x28);
  }
  return local_4;
}


