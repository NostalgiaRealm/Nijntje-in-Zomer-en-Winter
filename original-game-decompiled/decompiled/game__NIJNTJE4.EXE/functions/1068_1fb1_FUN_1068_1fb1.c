
/* ==== FUN_1068_1fb1 @ 1068:1fb1 ==== 
 * signature: undefined __cdecl16near FUN_1068_1fb1(void)
 * body: 1068:1fb1-1068:2057
 */

void __cdecl16near FUN_1068_1fb1(void)

{
  undefined2 uVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_BP;
  char *unaff_SI;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)(unaff_BP + 8);
  *(undefined2 *)(unaff_BP + -6) = unaff_SI;
  iVar6 = 0x7fff;
  iVar5 = 0;
  *(undefined2 *)(unaff_BP + -10) = 0xffff;
  *(undefined2 *)(unaff_BP + -2) = 0;
  iVar4 = 0;
LAB_1068_1fc7:
  do {
    pcVar2 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    cVar3 = *pcVar2;
    while (cVar3 != '#') {
      if (cVar3 == '0') {
        if (iVar4 < iVar6) {
          iVar6 = iVar4;
        }
        iVar5 = iVar4 + 1;
        iVar4 = iVar5;
        goto LAB_1068_1fc7;
      }
      if (cVar3 == '.') {
        if (*(int *)(unaff_BP + -10) == -1) {
          *(int *)(unaff_BP + -10) = iVar4;
        }
        goto LAB_1068_1fc7;
      }
      if (cVar3 == ',') {
        *(undefined1 *)(unaff_BP + -1) = 1;
        goto LAB_1068_1fc7;
      }
      if ((cVar3 == '\'') || (cVar3 == '\"')) goto LAB_1068_2013;
      if ((cVar3 != 'E') && (cVar3 != 'e')) {
        if ((cVar3 == ';') || (cVar3 == '\0')) goto LAB_1068_2032;
        goto LAB_1068_1fc7;
      }
      pcVar2 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      cVar3 = *pcVar2;
      if ((cVar3 == '-') || (cVar3 == '+')) {
        *(undefined1 *)(unaff_BP + -2) = 1;
        do {
          pcVar2 = unaff_SI;
          unaff_SI = unaff_SI + 1;
          cVar3 = *pcVar2;
        } while (cVar3 == '0');
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
LAB_1068_2013:
  pcVar2 = unaff_SI;
  unaff_SI = unaff_SI + 1;
  if (*pcVar2 == cVar3) goto LAB_1068_1fc7;
  if (*pcVar2 == '\0') {
LAB_1068_2032:
    *(int *)(unaff_BP + -8) = iVar4;
    if (*(int *)(unaff_BP + -10) == -1) {
      *(int *)(unaff_BP + -10) = iVar4;
    }
    iVar4 = *(int *)(unaff_BP + -10) - iVar5;
    if (iVar4 != 0 && iVar5 <= *(int *)(unaff_BP + -10)) {
      iVar4 = 0;
    }
    *(int *)(unaff_BP + -0xe) = iVar4;
    iVar4 = *(int *)(unaff_BP + -10) - iVar6;
    if (*(int *)(unaff_BP + -10) < iVar6) {
      iVar4 = 0;
    }
    *(int *)(unaff_BP + -0xc) = iVar4;
    return;
  }
  goto LAB_1068_2013;
}


