
/* ==== FUN_1068_24aa @ 1068:24aa ==== 
 * signature: undefined __stdcall16near FUN_1068_24aa(int param_1)
 * body: 1068:24aa-1068:24ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1068_24aa(int param_1)

{
  code *pcVar1;
  int in_AX;
  undefined2 unaff_CS;
  int in_stack_00000000;
  
  if (DAT_1070_0c2c != (code *)0x0 || DAT_1070_0c2e != 0) {
    in_AX = (*DAT_1070_0c2c)();
  }
  if (in_AX != 0) {
    FUN_1068_24e1();
    return;
  }
  _DAT_1070_0c3c = DAT_1070_0c44;
  if ((in_stack_00000000 != 0 || param_1 != 0) && (param_1 != -1)) {
    param_1 = *(int *)0x0;
  }
  DAT_1070_0c3e = in_stack_00000000;
  DAT_1070_0c40 = param_1;
  if ((DAT_1070_0c6a != (code *)0x0) || (DAT_1070_0c42 != 0)) {
    FUN_1068_255e();
  }
  if (DAT_1070_0c3e != 0 || DAT_1070_0c40 != 0) {
    FUN_1068_257c();
    FUN_1068_257c();
    FUN_1068_257c();
    MESSAGEBOX(unaff_CS,0x1010,0,0,0xc6c);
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


