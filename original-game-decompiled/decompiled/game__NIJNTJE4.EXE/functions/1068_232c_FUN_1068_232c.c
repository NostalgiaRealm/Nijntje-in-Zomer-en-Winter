
/* ==== FUN_1068_232c @ 1068:232c ==== 
 * signature: undefined __cdecl16near FUN_1068_232c(void)
 * body: 1068:232c-1068:2347
 */

void __cdecl16near FUN_1068_232c(void)

{
  char *pcVar1;
  int unaff_BP;
  char *unaff_SI;
  undefined2 unaff_SS;
  
  while( true ) {
    pcVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    if ((byte)(*pcVar1 - 0x3aU) < 0xf6) break;
    *(int *)(unaff_BP + -4) = (int)(char)(*pcVar1 + -0x30);
  }
  return;
}


