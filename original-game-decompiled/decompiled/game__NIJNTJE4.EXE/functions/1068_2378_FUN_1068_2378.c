
/* ==== FUN_1068_2378 @ 1068:2378 ==== 
 * signature: undefined __cdecl16near FUN_1068_2378(void)
 * body: 1068:2378-1068:23df
 */

void __cdecl16near FUN_1068_2378(void)

{
  uint in_AX;
  int iVar1;
  uint uVar2;
  
  if (0x1000 < (int)in_AX) {
    in_AX = in_AX - 0x1000;
  }
  if ((int)in_AX < -0x1000) {
    iVar1 = FUN_1068_28fc();
    in_AX = iVar1 + 0x1000;
  }
  if (in_AX != 0) {
    uVar2 = in_AX;
    if ((int)in_AX < 0) {
      uVar2 = -in_AX;
    }
    for (uVar2 = uVar2 >> 3; uVar2 != 0; uVar2 = uVar2 >> 1) {
    }
    if (-1 < (int)in_AX) {
      return;
    }
    FUN_1068_28fc();
  }
  return;
}


