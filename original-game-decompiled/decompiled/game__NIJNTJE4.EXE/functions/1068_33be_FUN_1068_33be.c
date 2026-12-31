
/* ==== FUN_1068_33be @ 1068:33be ==== 
 * signature: undefined2 __cdecl16far FUN_1068_33be(void)
 * body: 1068:33be-1068:33e0
 */

undefined2 __cdecl16far FUN_1068_33be(void)

{
  ulong uVar1;
  undefined2 in_AX;
  uint in_CX;
  uint uVar2;
  ulong in_EDX;
  
  if (DAT_1070_0c54 < 2) {
    for (uVar2 = in_CX & 0x1f; uVar2 != 0; uVar2 = uVar2 - 1) {
      uVar1 = in_EDX & 1;
      in_EDX = in_EDX >> 1 & 0x7fff;
      in_AX = (undefined2)(CONCAT12(uVar1 != 0,in_AX) >> 1);
    }
    return in_AX;
  }
  return (int)(CONCAT22((int)in_EDX,in_AX) >> ((byte)in_CX & 0x1f));
}


