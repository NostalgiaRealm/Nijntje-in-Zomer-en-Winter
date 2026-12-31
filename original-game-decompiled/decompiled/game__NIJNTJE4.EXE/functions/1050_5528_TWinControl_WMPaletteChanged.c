
/* ==== TWinControl_WMPaletteChanged @ 1050:5528 ==== 
 * signature: undefined __stdcall16far TWinControl_WMPaletteChanged(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1050:5528-1050:554a
 */

void __stdcall16far
TWinControl_WMPaletteChanged(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  
  cVar1 = FUN_1068_3a3e();
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  *(int *)((int)param_3 + 8) = (int)cVar1;
  *(int *)((int)param_3 + 10) = (int)cVar1 >> 0xf;
  return;
}


