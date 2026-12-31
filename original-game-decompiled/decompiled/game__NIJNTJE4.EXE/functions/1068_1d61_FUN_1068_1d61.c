
/* ==== FUN_1068_1d61 @ 1068:1d61 ==== 
 * signature: undefined __stdcall16near FUN_1068_1d61(void)
 * body: 1068:1d61-1068:1d89
 */

void FUN_1068_1d61(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int unaff_BP;
  undefined2 *unaff_DI;
  char *pcVar9;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  char acStack_4 [2];
  undefined2 uStack_2;
  
  uStack_2 = 0x1d64;
  FUN_1068_1cfe();
  uStack_2 = 0x1d67;
  cVar2 = FUN_1068_1cf5();
  *unaff_DI = CONCAT11(*(undefined1 *)(unaff_BP + -5),cVar2);
  iVar5 = *(int *)(unaff_BP + 8) + -1;
  pcVar9 = (char *)(unaff_DI + 1);
  do {
    pcVar8 = pcVar9;
    uStack_2 = 0x1d72;
    cVar2 = FUN_1068_1cf5();
    *pcVar8 = cVar2;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar8 + 1;
  } while (iVar5 != 0);
  uVar6 = *(uint *)(unaff_BP + 6);
  if (3 < uVar6) {
    uVar6 = 0;
  }
  cVar3 = '+';
  cVar2 = *(char *)(unaff_BP + -0x19);
  uVar7 = *(int *)(unaff_BP + -0x1c) - 1;
  pcVar8[1] = 'E';
  if (cVar2 == '\0') {
    uVar7 = 0;
  }
  else if ((int)uVar7 < 0) {
    cVar3 = '-';
    uVar7 = -uVar7;
  }
  pcVar9 = pcVar8 + 3;
  pcVar8[2] = cVar3;
  pcVar8 = acStack_4;
  do {
    do {
      uVar4 = uVar7 / 10;
      *pcVar8 = (char)(uVar7 % 10) + '0';
      pcVar8 = pcVar8 + 1;
      uVar6 = uVar6 - 1;
      uVar7 = uVar4;
    } while (uVar4 != 0);
  } while (0 < (int)uVar6);
  do {
    pcVar8 = pcVar8 + -1;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
    *pcVar1 = *pcVar8;
  } while (pcVar8 != acStack_4);
  return;
}


