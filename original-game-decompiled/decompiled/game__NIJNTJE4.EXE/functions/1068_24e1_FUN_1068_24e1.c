
/* ==== FUN_1068_24e1 @ 1068:24e1 ==== 
 * signature: undefined __stdcall16near FUN_1068_24e1(void)
 * body: 1068:24e1-1068:255d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1068_24e1(void)

{
  code *pcVar1;
  undefined2 in_AX;
  int in_CX;
  int in_BX;
  undefined2 unaff_CS;
  
  if ((in_CX != 0 || in_BX != 0) && (in_BX != -1)) {
    in_BX = *(int *)0x0;
  }
  _DAT_1070_0c3c = in_AX;
  DAT_1070_0c3e = in_CX;
  DAT_1070_0c40 = in_BX;
  if ((DAT_1070_0c6a != (code *)0x0) || (DAT_1070_0c42 != 0)) {
    FUN_1068_255e();
  }
  if (DAT_1070_0c3e != 0 || DAT_1070_0c40 != 0) {
    FUN_1068_257c();
    FUN_1068_257c();
    FUN_1068_257c();
    MESSAGEBOX(unaff_CS,0x1010,0,0,0xc6c,(undefined2 *)&DAT_1070_1070);
  }
  if (DAT_1070_0c6a != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10682555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1070_0c6a)();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((int)((ulong)_DAT_1070_0c38 >> 0x10) != 0 || (int)_DAT_1070_0c38 != 0) {
    _DAT_1070_0c38 = 0;
    DAT_1070_0c44 = 0;
    return;
  }
  return;
}


