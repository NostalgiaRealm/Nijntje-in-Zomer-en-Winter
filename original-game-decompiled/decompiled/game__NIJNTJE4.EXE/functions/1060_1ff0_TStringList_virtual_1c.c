
/* ==== TStringList_virtual_1c @ 1060:1ff0 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_1c(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1060:1ff0-1060:2032
 */

void __stdcall16far
TStringList_virtual_1c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar2 = param_1;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)
           FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),param_4);
  *puVar1 = param_2;
  ((undefined2 *)puVar1)[1] = param_3;
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,param_1,puVar2);
  return;
}


