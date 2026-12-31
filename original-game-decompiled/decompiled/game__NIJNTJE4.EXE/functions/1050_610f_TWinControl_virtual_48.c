
/* ==== TWinControl_virtual_48 @ 1050:610f ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_48(undefined4 * param_1)
 * body: 1050:610f-1050:612d
 */

void __stdcall16far TWinControl_virtual_48(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 0x50);
  (*(code *)*puVar1)();
  return;
}


