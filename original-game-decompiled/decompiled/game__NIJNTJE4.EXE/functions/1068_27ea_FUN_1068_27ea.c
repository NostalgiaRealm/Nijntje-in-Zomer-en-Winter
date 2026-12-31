
/* ==== FUN_1068_27ea @ 1068:27ea ==== 
 * signature: undefined __cdecl16near FUN_1068_27ea(void)
 * body: 1068:27ea-1068:2804
 */

void __cdecl16near FUN_1068_27ea(void)

{
  int *in_BX;
  int *piVar1;
  undefined2 unaff_ES;
  
  piVar1 = (int *)((int)in_BX + in_BX[1]);
  if (piVar1 == (int *)*in_BX) {
    *in_BX = *piVar1;
    in_BX[1] = in_BX[1] + piVar1[1];
  }
  return;
}


