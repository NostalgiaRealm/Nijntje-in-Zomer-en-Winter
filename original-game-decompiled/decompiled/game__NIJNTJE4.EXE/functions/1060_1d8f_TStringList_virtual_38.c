
/* ==== TStringList_virtual_38 @ 1060:1d8f ==== 
 * signature: undefined __stdcall16far TStringList_virtual_38(undefined4 * param_1, int param_2, int param_3)
 * body: 1060:1d8f-1060:1dc1
 */

void __stdcall16far TStringList_virtual_38(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  (*(code *)*puVar1)();
  FUN_1060_0cd7((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)();
  return;
}


