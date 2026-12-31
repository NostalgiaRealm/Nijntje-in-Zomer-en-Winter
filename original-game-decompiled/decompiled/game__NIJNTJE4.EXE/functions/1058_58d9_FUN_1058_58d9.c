
/* ==== FUN_1058_58d9 @ 1058:58d9 ==== 
 * signature: undefined __cdecl16far FUN_1058_58d9(void)
 * body: 1058:58d9-1058:5913
 */

void __cdecl16far FUN_1058_58d9(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  int unaff_BP;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  FUN_1058_0fbb((undefined2 *)*(undefined2 *)(unaff_BP + -6),*(int *)(unaff_BP + -4));
  uVar2 = *(undefined2 *)(unaff_BP + -10);
  uVar4 = (undefined2)((ulong)DAT_1070_1082 >> 0x10);
  iVar3 = (int)DAT_1070_1082;
  *(undefined2 *)(iVar3 + 0x3c) = *(undefined2 *)(unaff_BP + -0xc);
  *(undefined2 *)(iVar3 + 0x3e) = uVar2;
  DAT_1070_0938 = *(undefined2 *)(unaff_BP + -8);
  if (*(int *)(unaff_BP + -0xe) != 0) {
    SETACTIVEWINDOW((undefined4 *)&DAT_1070_1058,*(undefined2 *)(unaff_BP + -0xe));
  }
  pbVar1 = (byte *)((int)*(undefined4 *)(unaff_BP + 6) + 0xf5);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


