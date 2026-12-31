
/* ==== FUN_1048_236c @ 1048:236c ==== 
 * signature: undefined __stdcall16far FUN_1048_236c(undefined4 param_1)
 * body: 1048:236c-1048:238e
 */

void __stdcall16far FUN_1048_236c(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 6) & 8) != 0) {
    pbVar1 = (byte *)((int)param_1 + 6);
    *pbVar1 = *pbVar1 & 0xf7;
    SELECTOBJECT(unaff_CS,DAT_1070_0f6e);
  }
  return;
}


