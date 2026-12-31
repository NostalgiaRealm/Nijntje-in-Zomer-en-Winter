
/* ==== FUN_1068_1d08 @ 1068:1d08 ==== 
 * signature: undefined __cdecl16near FUN_1068_1d08(void)
 * body: 1068:1d08-1068:1d5e;1068:1d60-1068:1d60
 */

/* WARNING: Removing unreachable block (ram,0x10681da1) */

void __cdecl16near FUN_1068_1d08(void)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int unaff_BP;
  char *unaff_SI;
  char *unaff_DI;
  char *pcVar9;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  char acStack_4 [2];
  undefined2 uStack_2;
  
  uStack_2 = 0x1d0b;
  FUN_1068_1cfe();
  iVar6 = *(int *)(unaff_BP + -0x1c);
  bVar4 = false;
  if ((*(int *)(unaff_BP + 8) < iVar6) || (iVar6 < -3)) {
    iVar6 = 1;
    bVar4 = true;
LAB_1068_1d36:
    do {
      pcVar9 = unaff_DI;
      pcVar8 = unaff_SI;
      if (*pcVar8 == '\0') goto code_r0x10681d53;
      unaff_DI = pcVar9 + 1;
      *pcVar9 = *pcVar8;
      iVar6 = iVar6 + -1;
      unaff_SI = pcVar8 + 1;
    } while (iVar6 != 0);
    unaff_SI = pcVar8 + 2;
    cVar3 = pcVar8[1];
    if (cVar3 == '\0') goto LAB_1068_1d55;
    pcVar9 = pcVar9 + 3;
    *(uint *)unaff_DI = CONCAT11(cVar3,*(undefined1 *)(unaff_BP + -5));
  }
  else {
    if (0 < iVar6) goto LAB_1068_1d36;
    pcVar9 = unaff_DI + 1;
    *unaff_DI = '0';
    if (*unaff_SI == '\0') {
      return;
    }
    *pcVar9 = *(char *)(unaff_BP + -5);
    for (iVar6 = -iVar6; pcVar9 = pcVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      *pcVar9 = '0';
    }
  }
  while( true ) {
    pcVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    unaff_DI = pcVar9;
    if (*pcVar1 == '\0') break;
    pcVar2 = pcVar9;
    pcVar9 = pcVar9 + 1;
    *pcVar2 = *pcVar1;
  }
LAB_1068_1d55:
  if (!bVar4) {
    return;
  }
  iVar6 = 0;
  cVar3 = *(char *)(unaff_BP + -0x19);
  uVar7 = *(int *)(unaff_BP + -0x1c) - 1;
  pcVar9 = unaff_DI + 1;
  *unaff_DI = 'E';
  if (cVar3 == '\0') {
    uVar7 = 0;
  }
  else if ((int)uVar7 < 0) {
    uVar7 = -uVar7;
    pcVar1 = pcVar9;
    pcVar9 = unaff_DI + 2;
    *pcVar1 = '-';
  }
  pcVar8 = acStack_4;
  do {
    do {
      uVar5 = uVar7 / 10;
      *pcVar8 = (char)(uVar7 % 10) + '0';
      pcVar8 = pcVar8 + 1;
      iVar6 = iVar6 + -1;
      uVar7 = uVar5;
    } while (uVar5 != 0);
  } while (0 < iVar6);
  do {
    pcVar8 = pcVar8 + -1;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
    *pcVar1 = *pcVar8;
  } while (pcVar8 != acStack_4);
  return;
code_r0x10681d53:
  for (; unaff_DI = pcVar9, iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
    *pcVar1 = '0';
  }
  goto LAB_1068_1d55;
}


