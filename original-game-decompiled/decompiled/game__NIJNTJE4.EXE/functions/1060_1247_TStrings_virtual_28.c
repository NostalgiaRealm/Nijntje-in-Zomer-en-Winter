
/* ==== TStrings_virtual_28 @ 1060:1247 ==== 
 * signature: undefined2 __stdcall16far TStrings_virtual_28(undefined4 * param_1)
 * body: 1060:1247-1060:127a
 */

undefined2 __stdcall16far TStrings_virtual_28(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x24);
  uVar2 = (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar1)();
  return uVar2;
}


