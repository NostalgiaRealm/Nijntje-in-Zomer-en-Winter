
/* ==== FUN_1068_17c7 @ 1068:17c7 ==== 
 * signature: undefined __stdcall16near FUN_1068_17c7(undefined1 param_1)
 * body: 1068:17c7-1068:17de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1068_17c7(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = (int)((ulong)_DAT_1070_0024 >> 0x10);
  if (iVar1 != 0 || (int)_DAT_1070_0024 != 0) {
    *(undefined1 *)((int)_DAT_1070_0024 + 0x2e) = param_1;
  }
  return;
}


