
/* ==== FUN_1068_24dd @ 1068:24dd ==== 
 * signature: undefined __stdcall16near FUN_1068_24dd(void)
 * body: 1068:24dd-1068:24e0
 */

/* WARNING: Removing unreachable block (ram,0x106824ea) */
/* WARNING: Removing unreachable block (ram,0x106824ef) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1068_24dd(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 unaff_CS;
  
  DAT_1070_0c3e = 0;
  DAT_1070_0c40 = 0;
  _DAT_1070_0c3c = in_AX;
  if ((DAT_1070_0c6a != (code *)0x0) || (DAT_1070_0c42 != 0)) {
    FUN_1068_255e();
  }
  if (DAT_1070_0c3e != 0 || DAT_1070_0c40 != 0) {
    FUN_1068_257c();
    FUN_1068_257c();
    FUN_1068_257c();
    MESSAGEBOX(unaff_CS,0x1010,0,0,0xc6c,(undefined2 *)&DAT_1070_1070);
  }
  if (DAT_1070_0c6a == (code *)0x0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((int)((ulong)_DAT_1070_0c38 >> 0x10) == 0 && (int)_DAT_1070_0c38 == 0) {
      return;
    }
    _DAT_1070_0c38 = 0;
    DAT_1070_0c44 = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10682555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1070_0c6a)();
  return;
}


