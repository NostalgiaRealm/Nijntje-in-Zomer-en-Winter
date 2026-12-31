
/* ==== FUN_1068_2058 @ 1068:2058 ==== 
 * signature: int __cdecl16near FUN_1068_2058(void)
 * body: 1068:2058-1068:210c
 */

int __cdecl16near FUN_1068_2058(void)

{
  undefined2 uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int unaff_BP;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  
  if (*(char *)(unaff_BP + -2) == '\0') {
    iVar5 = *(int *)(unaff_BP + -0x28);
    if (iVar5 <= *(int *)(unaff_BP + -10)) {
      iVar5 = *(int *)(unaff_BP + -10);
    }
    iVar6 = *(int *)(unaff_BP + -0x28) - *(int *)(unaff_BP + -10);
  }
  else {
    iVar5 = *(int *)(unaff_BP + -10);
    iVar6 = 0;
  }
  *(int *)(unaff_BP + -0x10) = iVar5;
  *(int *)(unaff_BP + -0x12) = iVar6;
  uVar1 = *(undefined2 *)(unaff_BP + 8);
  pcVar7 = (char *)*(undefined2 *)(unaff_BP + -6);
  pcVar4 = (char *)*(undefined4 *)(unaff_BP + 0x14);
  uVar9 = (undefined2)((ulong)pcVar4 >> 0x10);
  pcVar8 = (char *)pcVar4;
  if ((*(char *)(unaff_BP + -0x26) != '\0') && (pcVar7 == (char *)*(undefined2 *)(unaff_BP + 6))) {
    pcVar8 = pcVar8 + 1;
    *pcVar4 = '-';
  }
LAB_1068_2097:
  do {
    while( true ) {
      do {
        while( true ) {
          pcVar4 = pcVar7;
          pcVar7 = pcVar7 + 1;
          cVar2 = *pcVar4;
          if ((cVar2 != '#') && (cVar2 != '0')) break;
          FUN_1068_210d();
        }
      } while ((cVar2 == '.') || (cVar2 == ','));
      if ((cVar2 != '\'') && (cVar2 != '\"')) break;
      while( true ) {
        pcVar4 = pcVar7;
        pcVar7 = pcVar7 + 1;
        cVar3 = *pcVar4;
        if (cVar3 == cVar2) break;
        if (cVar3 == '\0') goto LAB_1068_2106;
        pcVar4 = pcVar8;
        pcVar8 = pcVar8 + 1;
        *pcVar4 = cVar3;
      }
    }
    if ((cVar2 == 'E') || (cVar2 == 'e')) {
      if ((*pcVar7 == '+') || (*pcVar7 == '-')) break;
    }
    else if ((cVar2 == ';') || (cVar2 == '\0')) {
LAB_1068_2106:
      return (int)pcVar8 - *(int *)(unaff_BP + 0x14);
    }
    pcVar4 = pcVar8;
    pcVar8 = pcVar8 + 1;
    *pcVar4 = cVar2;
  } while( true );
  do {
    pcVar7 = pcVar7 + 1;
  } while (*pcVar7 == '0');
  FUN_1068_1d8a();
  goto LAB_1068_2097;
}


