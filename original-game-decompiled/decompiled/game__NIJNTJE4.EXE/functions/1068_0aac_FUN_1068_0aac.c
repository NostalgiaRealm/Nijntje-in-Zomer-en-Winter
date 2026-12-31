
/* ==== FUN_1068_0aac @ 1068:0aac ==== 
 * signature: undefined __stdcall16far FUN_1068_0aac(void)
 * body: 1068:0aac-1068:0ab9
 */

void __stdcall16far FUN_1068_0aac(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int in_AX;
  int in_CX;
  undefined1 *unaff_SI;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    in_CX = in_AX;
  }
  for (; in_CX != 0; in_CX = in_CX + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar2 = *puVar1;
  }
  *unaff_DI = 0;
  return;
}


