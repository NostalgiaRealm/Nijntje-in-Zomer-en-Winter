
/* ==== TStringList_virtual_20 @ 1060:2125 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_20(undefined4 * param_1, char param_2)
 * body: 1060:2125-1060:214b
 */

void __stdcall16far TStringList_virtual_20(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  
  if (param_2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)();
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
    (*(code *)*puVar1)();
  }
  return;
}


