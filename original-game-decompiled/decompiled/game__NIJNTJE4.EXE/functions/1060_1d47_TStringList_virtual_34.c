
/* ==== TStringList_virtual_34 @ 1060:1d47 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_34(undefined4 * param_1, int param_2)
 * body: 1060:1d47-1060:1d8e
 */

void __stdcall16far TStringList_virtual_34(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),param_2);
  FUN_1060_1b30();
  FUN_1060_0c63((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_1,puVar3);
  return;
}


