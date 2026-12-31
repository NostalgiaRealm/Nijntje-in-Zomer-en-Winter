
/* ==== FUN_1068_3a59 @ 1068:3a59 ==== 
 * signature: undefined __cdecl16near FUN_1068_3a59(void)
 * body: 1068:3a59-1068:3a83
 */

void __cdecl16near FUN_1068_3a59(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_AX;
  int iVar3;
  int unaff_DI;
  int *piVar4;
  int unaff_ES;
  bool bVar5;
  
  do {
    piVar4 = (int *)*(int *)(unaff_DI + -0x1a);
    if (piVar4 != (int *)0x0) {
      iVar3 = *piVar4;
      piVar4 = piVar4 + 1;
      bVar5 = piVar4 == (int *)0x0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar2 = piVar4;
        piVar4 = piVar4 + 1;
        bVar5 = in_AX == *piVar2;
      } while (!bVar5);
      if (bVar5) {
        return;
      }
    }
    puVar1 = (undefined4 *)(unaff_DI + -0x14);
    unaff_ES = (int)((ulong)*puVar1 >> 0x10);
    unaff_DI = (int)*puVar1;
    if (unaff_ES == 0 && unaff_DI == 0) {
      return;
    }
  } while( true );
}


