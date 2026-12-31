
/* ==== FUN_1068_244c @ 1068:244c ==== 
 * signature: undefined __cdecl16far FUN_1068_244c(void)
 * body: 1068:244c-1068:24a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1068_244c(void)

{
  code *pcVar1;
  int in_AX;
  int iVar2;
  uint uVar3;
  undefined2 in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int iVar4;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  int unaff_ES;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 *puVar6;
  
  iVar4 = unaff_BP + 1;
  puVar6 = (undefined2 *)&DAT_1070_1070;
  if (in_AX != 0) {
    uVar5 = 0;
    DAT_1070_0c42 = unaff_ES;
    DAT_1070_0c56 = unaff_SI;
    DAT_1070_0c58 = unaff_DI;
    DAT_1070_0c5a = in_DX;
    DAT_1070_0c5c = in_BX;
    DAT_1070_0c5e = unaff_ES;
    WAITEVENT();
    unaff_CS = 0x13a0;
    iVar2 = INITAPP(0x13a0,DAT_1070_0c58,uVar5);
    if (iVar2 != 0) {
      uVar3 = GETWINFLAGS(0x13a0);
      DAT_1070_0c54 = 0;
      if (((uVar3 & 0xc0) == 0) && (DAT_1070_0c54 = 1, (uVar3 & 2) == 0)) {
        DAT_1070_0c54 = 2;
      }
      DAT_1070_0c4a = 0x80;
      FUN_1068_3292();
      return;
    }
  }
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (DAT_1070_0c2c != (code *)0x0 || DAT_1070_0c2e != 0) {
    iVar2 = (*DAT_1070_0c2c)(unaff_CS,puVar6,iVar4,iVar2);
  }
  if (iVar2 != 0) {
    FUN_1068_24e1();
    return;
  }
  _DAT_1070_0c3c = DAT_1070_0c44;
  if ((puVar6 != (undefined2 *)0x0 || iVar4 != 0) && (iVar4 != -1)) {
    iVar4 = *(int *)0x0;
  }
  DAT_1070_0c3e = puVar6;
  DAT_1070_0c40 = iVar4;
  if ((DAT_1070_0c6a != (code *)0x0) || (DAT_1070_0c42 != 0)) {
    FUN_1068_255e();
  }
  if (DAT_1070_0c3e != (undefined2 *)0x0 || DAT_1070_0c40 != 0) {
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


