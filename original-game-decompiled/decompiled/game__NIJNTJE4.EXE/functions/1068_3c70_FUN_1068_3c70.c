
/* ==== FUN_1068_3c70 @ 1068:3c70 ==== 
 * signature: undefined __cdecl16near FUN_1068_3c70(void)
 * body: 1068:3c70-1068:3c85
 */

void __cdecl16near FUN_1068_3c70(void)

{
  undefined4 *puVar1;
  int in_CX;
  int in_BX;
  int unaff_DI;
  int unaff_ES;
  
  while ((unaff_DI != in_CX || (unaff_ES != in_BX))) {
    puVar1 = (undefined4 *)(unaff_DI + -0x14);
    unaff_ES = (int)((ulong)*puVar1 >> 0x10);
    unaff_DI = (int)*puVar1;
    if (unaff_ES == 0 && unaff_DI == 0) {
      return;
    }
  }
  return;
}


