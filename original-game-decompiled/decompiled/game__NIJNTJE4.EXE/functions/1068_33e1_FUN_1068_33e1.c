
/* ==== FUN_1068_33e1 @ 1068:33e1 ==== 
 * signature: int __cdecl16far FUN_1068_33e1(void)
 * body: 1068:33e1-1068:3403
 */

int __cdecl16far FUN_1068_33e1(void)

{
  int in_AX;
  uint in_CX;
  uint uVar1;
  
  if (DAT_1070_0c54 < 2) {
    for (uVar1 = in_CX & 0x1f; uVar1 != 0; uVar1 = uVar1 - 1) {
      in_AX = in_AX << 1;
    }
    return in_AX;
  }
  return in_AX << ((byte)in_CX & 0x1f);
}


