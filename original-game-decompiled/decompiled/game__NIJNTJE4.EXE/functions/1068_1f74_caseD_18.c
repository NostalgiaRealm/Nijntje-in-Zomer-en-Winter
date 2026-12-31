
/* ==== switchD_1068:1a22::caseD_18 @ 1068:1f74 ==== 
 * signature: undefined __cdecl16near caseD_18(void)
 * body: 1068:1f74-1068:1fb0
 */

void __cdecl16near switchD_1068:1a22::caseD_18(void)

{
  char *pcVar1;
  char cVar2;
  int in_CX;
  int unaff_BP;
  char *pcVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  pcVar3 = (char *)(char *)*(undefined4 *)(unaff_BP + 6);
  do {
    if (in_CX == 0) {
      return;
    }
    do {
      while( true ) {
        pcVar1 = pcVar3;
        pcVar3 = pcVar3 + 1;
        cVar2 = *pcVar1;
        if ((cVar2 != '\'') && (cVar2 != '\"')) break;
        while( true ) {
          pcVar1 = pcVar3;
          pcVar3 = pcVar3 + 1;
          if (*pcVar1 == cVar2) break;
          if (*pcVar1 == '\0') {
            return;
          }
        }
      }
      if (cVar2 == '\0') {
        return;
      }
    } while (cVar2 != ';');
    in_CX = in_CX + -1;
  } while( true );
}


