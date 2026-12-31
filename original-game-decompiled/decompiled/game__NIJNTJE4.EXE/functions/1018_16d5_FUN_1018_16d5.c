
/* ==== FUN_1018_16d5 @ 1018:16d5 ==== 
 * signature: undefined __cdecl16far FUN_1018_16d5(void)
 * body: 1018:16d5-1018:16e6
 */

void __cdecl16far FUN_1018_16d5(void)

{
  undefined2 uVar1;
  int unaff_BP;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)(unaff_BP + -2);
  uVar3 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 10) >> 0x10);
  iVar2 = (int)*(undefined4 *)(unaff_BP + 10);
  *(undefined2 *)(iVar2 + 0x16) = *(undefined2 *)(unaff_BP + -4);
  *(undefined2 *)(iVar2 + 0x18) = uVar1;
  return;
}


