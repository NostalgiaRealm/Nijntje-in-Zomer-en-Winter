
/* ==== FUN_1068_3c03 @ 1068:3c03 ==== 
 * signature: undefined __cdecl16near FUN_1068_3c03(void)
 * body: 1068:3c03-1068:3c10
 */

void __cdecl16near FUN_1068_3c03(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte in_AH;
  uint uVar3;
  byte *unaff_SI;
  byte *unaff_DI;
  undefined2 unaff_ES;
  
  uVar3 = (uint)in_AH;
  do {
    pbVar2 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    pbVar1 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0 && ((*pbVar2 ^ *pbVar1) & 0xdf) == 0);
  return;
}


