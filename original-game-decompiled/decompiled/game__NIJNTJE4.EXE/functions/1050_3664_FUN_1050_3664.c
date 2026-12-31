
/* ==== FUN_1050_3664 @ 1050:3664 ==== 
 * signature: undefined __cdecl16far FUN_1050_3664(void)
 * body: 1050:3664-1050:3673
 */

void __cdecl16far FUN_1050_3664(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar2 = *(undefined4 *)(unaff_BP + 6);
  pbVar1 = (byte *)((int)uVar2 + 0x28);
  *pbVar1 = *pbVar1 & 0xef;
  FUN_1050_3687(uVar2);
  return;
}


