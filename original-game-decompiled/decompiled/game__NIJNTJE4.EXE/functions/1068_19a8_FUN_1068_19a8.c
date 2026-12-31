
/* ==== FUN_1068_19a8 @ 1068:19a8 ==== 
 * signature: uint __cdecl16near FUN_1068_19a8(void)
 * body: 1068:19a8-1068:19f8
 */

uint __cdecl16near FUN_1068_19a8(void)

{
  byte *pbVar1;
  uint in_AX;
  uint uVar2;
  int in_CX;
  int unaff_BP;
  byte *unaff_SI;
  int unaff_DI;
  undefined2 unaff_SS;
  
  if ((char)in_AX == '*') {
    uVar2 = *(uint *)(unaff_BP + -4);
    if (uVar2 <= *(uint *)(unaff_BP + 6)) {
      *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + 1;
      uVar2 = uVar2 * 8;
    }
    if (in_CX == 0) {
LAB_1068_191e:
      return unaff_DI - *(int *)(unaff_BP + 0x14);
    }
    in_AX = CONCAT11((char)(uVar2 >> 8),*unaff_SI);
  }
  else {
    while ((0x2f < (byte)in_AX && ((byte)in_AX < 0x3a))) {
      if (in_CX == 0) goto LAB_1068_191e;
      pbVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      in_CX = in_CX + -1;
      in_AX = (uint)*pbVar1;
    }
  }
  return in_AX;
}


