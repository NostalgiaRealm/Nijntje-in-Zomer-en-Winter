
/* ==== FUN_1068_2348 @ 1068:2348 ==== 
 * signature: uint __cdecl16near FUN_1068_2348(void)
 * body: 1068:2348-1068:2377
 */

uint __cdecl16near FUN_1068_2348(void)

{
  char cVar1;
  uint uVar2;
  char *unaff_SI;
  
  uVar2 = 0;
  cVar1 = *unaff_SI;
  if ((cVar1 == '+') || (cVar1 == '-')) {
    unaff_SI = unaff_SI + 1;
  }
  do {
    if ((byte)(*unaff_SI - 0x3aU) < 0xf6) break;
    uVar2 = uVar2 * 10 + (uint)(byte)(*unaff_SI - 0x30);
    unaff_SI = unaff_SI + 1;
  } while (uVar2 < 500);
  if (cVar1 == '-') {
    uVar2 = -uVar2;
  }
  return uVar2;
}


