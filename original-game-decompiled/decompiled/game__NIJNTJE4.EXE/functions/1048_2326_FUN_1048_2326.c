
/* ==== FUN_1048_2326 @ 1048:2326 ==== 
 * signature: undefined __stdcall16far FUN_1048_2326(undefined4 param_1)
 * body: 1048:2326-1048:2348
 */

void __stdcall16far FUN_1048_2326(undefined4 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 6) & 2) != 0) {
    pbVar1 = (byte *)((int)param_1 + 6);
    *pbVar1 = *pbVar1 & 0xfd;
    SELECTOBJECT(unaff_CS,DAT_1070_0f70);
  }
  return;
}


