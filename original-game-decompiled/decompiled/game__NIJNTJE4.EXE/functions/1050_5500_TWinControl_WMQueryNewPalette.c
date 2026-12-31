
/* ==== TWinControl_WMQueryNewPalette @ 1050:5500 ==== 
 * signature: undefined __stdcall16far TWinControl_WMQueryNewPalette(undefined4 param_1, undefined4 param_2)
 * body: 1050:5500-1050:5527
 */

void __stdcall16far TWinControl_WMQueryNewPalette(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  undefined2 uVar3;
  
  pbVar1 = (byte *)((int)param_1 + 0x28);
  *pbVar1 = *pbVar1 | 4;
  cVar2 = FUN_1068_3a3e();
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  *(int *)((int)param_2 + 8) = (int)cVar2;
  *(int *)((int)param_2 + 10) = (int)cVar2 >> 0xf;
  return;
}


