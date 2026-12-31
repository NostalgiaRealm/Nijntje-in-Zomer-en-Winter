
/* ==== FUN_1068_3a3e @ 1068:3a3e ==== 
 * signature: undefined __stdcall16near FUN_1068_3a3e(void)
 * body: 1068:3a38-1068:3a48
 */

void FUN_1068_3a3e(void)

{
  uint *puVar1;
  undefined4 *unaff_DI;
  undefined2 unaff_ES;
  undefined1 in_ZF;
  
  puVar1 = (uint *)*unaff_DI;
  FUN_1068_3a59();
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x10683a46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*puVar1)();
    return;
  }
  FUN_1068_24d9();
  return;
}


