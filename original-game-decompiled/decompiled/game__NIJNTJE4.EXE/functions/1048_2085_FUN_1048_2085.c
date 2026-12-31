
/* ==== FUN_1048_2085 @ 1048:2085 ==== 
 * signature: undefined __stdcall16far FUN_1048_2085(undefined4 param_1)
 * body: 1048:2085-1048:20db
 */

void __stdcall16far FUN_1048_2085(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) && ((*(byte *)(iVar1 + 6) & 0xf1) != *(byte *)(iVar1 + 6))) {
    SELECTOBJECT(unaff_CS,DAT_1070_0f6c);
    SELECTOBJECT(0x13a0,DAT_1070_0f6e);
    SELECTOBJECT(0x13a0,DAT_1070_0f70);
    *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) & 0xf1;
  }
  return;
}


