
/* ==== FUN_1048_36fc @ 1048:36fc ==== 
 * signature: undefined __cdecl16far FUN_1048_36fc(void)
 * body: 1048:36fc-1048:371a
 */

void __cdecl16far FUN_1048_36fc(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  uVar1 = unaff_CS;
  if (*(int *)(unaff_BP + -4) != 0) {
    uVar1 = 0x13a0;
    SELECTPALETTE(unaff_CS,0,*(undefined2 *)(unaff_BP + -4));
  }
  RELEASEDC(uVar1,*(undefined2 *)(unaff_BP + -8));
  return;
}


