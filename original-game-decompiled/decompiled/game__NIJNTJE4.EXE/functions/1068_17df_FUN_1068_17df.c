
/* ==== FUN_1068_17df @ 1068:17df ==== 
 * signature: undefined __stdcall16far FUN_1068_17df(char param_1)
 * body: 1068:17df-1068:1859
 */

void __stdcall16far FUN_1068_17df(char param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (DAT_1070_0c42 != 0) {
    if ((param_1 == '\0') || (DAT_1070_0bc4 != 0 || DAT_1070_0bc6 != 0)) {
      if ((param_1 == '\0') && (DAT_1070_0bc4 != 0 || DAT_1070_0bc6 != 0)) {
        FUN_1068_17c7(0);
        INTERRUPTUNREGISTER();
        FREEPROCINSTANCE(0x13a0,DAT_1070_0bc4);
        DAT_1070_0bc4 = 0;
        DAT_1070_0bc6 = 0;
      }
    }
    else {
      uVar1 = MAKEPROCINSTANCE(unaff_CS,DAT_1070_0c58,0x1724);
      DAT_1070_0bc6 = (int)((ulong)uVar1 >> 0x10);
      DAT_1070_0bc4 = (int)uVar1;
      INTERRUPTREGISTER(0x13a0,uVar1);
      FUN_1068_17c7(1);
    }
  }
  return;
}


