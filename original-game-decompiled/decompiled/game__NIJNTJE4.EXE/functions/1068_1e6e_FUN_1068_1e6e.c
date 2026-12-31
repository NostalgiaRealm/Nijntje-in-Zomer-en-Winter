
/* ==== FUN_1068_1e6e @ 1068:1e6e ==== 
 * signature: undefined __cdecl16near FUN_1068_1e6e(void)
 * body: 1068:1e6e-1068:1e7f
 */

void __cdecl16near FUN_1068_1e6e(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int unaff_BP;
  undefined1 *puVar5;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)(unaff_BP + -2);
  puVar5 = (undefined1 *)0x10ad;
  for (uVar4 = (uint)*(byte *)0x10ac; uVar4 != 0; uVar4 = uVar4 - 1) {
    puVar3 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar3 = *puVar2;
  }
  return;
}


