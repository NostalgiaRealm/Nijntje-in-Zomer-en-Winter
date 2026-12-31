
/* ==== FUN_1048_2349 @ 1048:2349 ==== 
 * signature: undefined __stdcall16far FUN_1048_2349(undefined4 param_1)
 * body: 1048:2349-1048:236b
 */

void __stdcall16far FUN_1048_2349(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 6) & 4) != 0) {
    pbVar1 = (byte *)((int)param_1 + 6);
    *pbVar1 = *pbVar1 & 0xfb;
    SELECTOBJECT(unaff_CS,DAT_1070_0f6c);
  }
  return;
}


