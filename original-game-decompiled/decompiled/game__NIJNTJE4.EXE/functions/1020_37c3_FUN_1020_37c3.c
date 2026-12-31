
/* ==== FUN_1020_37c3 @ 1020:37c3 ==== 
 * signature: undefined4 __stdcall16far FUN_1020_37c3(void)
 * body: 1020:37c3-1020:37dd
 */

undefined4 __stdcall16far FUN_1020_37c3(void)

{
  undefined2 uVar1;
  int unaff_BP;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  iVar2 = (int)*(undefined4 *)(unaff_BP + 6);
  uVar1 = *(undefined2 *)(iVar2 + 0x10);
  *(undefined2 *)(unaff_BP + -4) = *(undefined2 *)(iVar2 + 0xe);
  *(undefined2 *)(unaff_BP + -2) = uVar1;
  return CONCAT22(*(undefined2 *)(unaff_BP + -2),*(undefined2 *)(unaff_BP + -4));
}


