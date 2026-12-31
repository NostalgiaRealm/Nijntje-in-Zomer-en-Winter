
/* ==== FUN_1068_1dce @ 1068:1dce ==== 
 * signature: undefined __stdcall16near FUN_1068_1dce(void)
 * body: 1068:1dce-1068:1dd0
 */

void FUN_1068_1dce(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_BP;
  char *unaff_DI;
  char *pcVar7;
  char *pcVar8;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  FUN_1068_1cfe();
  uVar5 = *(uint *)(unaff_BP + 6);
  if (0x11 < uVar5) {
    uVar5 = 0x12;
  }
  iVar4 = *(int *)(unaff_BP + -0x1c);
  if (iVar4 < 1) {
    pcVar8 = unaff_DI + 1;
    *unaff_DI = '0';
  }
  else {
    iVar6 = 0;
    iVar3 = iVar4;
    if (*(char *)(unaff_BP + 10) != '\x02') {
      iVar6 = (iVar4 - 1U) % 3 + 1;
    }
    while( true ) {
      pcVar7 = unaff_DI;
      cVar2 = FUN_1068_1cf5();
      pcVar8 = pcVar7 + 1;
      *pcVar7 = cVar2;
      iVar3 = iVar3 + -1;
      iVar4 = 0;
      if (iVar3 == 0) break;
      iVar6 = iVar6 + -1;
      unaff_DI = pcVar8;
      if (iVar6 == 0) {
        *pcVar8 = *(char *)(unaff_BP + -6);
        iVar6 = 3;
        unaff_DI = pcVar7 + 2;
      }
    }
  }
  if (uVar5 != 0) {
    *pcVar8 = *(char *)(unaff_BP + -5);
    for (; pcVar8 = pcVar8 + 1, iVar4 != 0; iVar4 = iVar4 + 1) {
      *pcVar8 = '0';
      uVar5 = uVar5 - 1;
      if (uVar5 == 0) {
        return;
      }
    }
    do {
      cVar2 = FUN_1068_1cf5();
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      *pcVar1 = cVar2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}


