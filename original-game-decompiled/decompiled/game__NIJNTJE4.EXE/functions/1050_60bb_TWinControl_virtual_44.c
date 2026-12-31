
/* ==== TWinControl_virtual_44 @ 1050:60bb ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_44(undefined4 param_1)
 * body: 1050:60bb-1050:60ec
 */

void __stdcall16far TWinControl_virtual_44(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = FUN_1050_64ad(param_1);
  if ((char)uVar1 != '\0') {
    INVALIDATERECT(0x1050,(*(byte *)((int)param_1 + 0x26) & 0x40) == 0,0,0,
                   *(undefined2 *)((int)param_1 + 0xa2));
  }
  return;
}


