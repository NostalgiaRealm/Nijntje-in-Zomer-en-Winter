
/* ==== FUN_1068_1a78 @ 1068:1a78 ==== 
 * signature: undefined __cdecl16near FUN_1068_1a78(void)
 * body: 1068:1a78-1068:1a7a
 */

void __cdecl16near FUN_1068_1a78(void)

{
  uint uVar1;
  ulong uVar2;
  uint in_AX;
  uint uVar3;
  byte bVar4;
  uint in_DX;
  int iVar6;
  int unaff_BP;
  byte *pbVar7;
  undefined2 unaff_SS;
  char cVar5;
  
  pbVar7 = (byte *)(unaff_BP + -0x24);
  do {
    uVar2 = (ulong)in_DX;
    in_DX = in_DX / 10;
    uVar2 = uVar2 % 10 << 0x10 | (ulong)in_AX;
    in_AX = (uint)(uVar2 / 10);
    cVar5 = (char)(uVar2 % 10);
    bVar4 = cVar5 + 0x30;
    if (0x39 < bVar4) {
      bVar4 = cVar5 + 0x37;
    }
    pbVar7 = pbVar7 + -1;
    *pbVar7 = bVar4;
  } while (in_AX != 0 || in_DX != 0);
  uVar3 = (unaff_BP + -0x24) - (int)pbVar7;
  uVar1 = *(uint *)(unaff_BP + -8);
  if (uVar1 < 0x10) {
    iVar6 = uVar1 - uVar3;
    if (uVar3 <= uVar1 && iVar6 != 0) {
      do {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = 0x30;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    return;
  }
  return;
}


