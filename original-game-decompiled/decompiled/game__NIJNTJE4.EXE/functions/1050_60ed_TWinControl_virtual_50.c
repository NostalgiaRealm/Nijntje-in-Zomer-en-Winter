
/* ==== TWinControl_virtual_50 @ 1050:60ed ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_50(undefined4 param_1)
 * body: 1050:60ed-1050:610e
 */

void __stdcall16far TWinControl_virtual_50(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1050_64ad(param_1);
  if ((char)uVar1 != '\0') {
    UPDATEWINDOW(0x1050,*(undefined2 *)((int)param_1 + 0xa2));
  }
  return;
}


