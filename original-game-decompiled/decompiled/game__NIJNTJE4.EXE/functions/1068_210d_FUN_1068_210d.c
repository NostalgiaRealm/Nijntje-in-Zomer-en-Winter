
/* ==== FUN_1068_210d @ 1068:210d ==== 
 * signature: undefined __stdcall16near FUN_1068_210d(void)
 * body: 1068:210d-1068:212b
 */

void FUN_1068_210d(void)

{
  int *piVar1;
  char cVar2;
  char *in_BX;
  int unaff_BP;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + -0x12) == 0) {
    cVar2 = *in_BX;
    if (cVar2 == '\0') {
      if (*(int *)(unaff_BP + -0x10) <= *(int *)(unaff_BP + -0xe)) goto LAB_1068_2169;
      goto LAB_1068_213d;
    }
  }
  else {
    if (-1 < *(int *)(unaff_BP + -0x12)) {
      do {
        FUN_1068_212c();
        piVar1 = (int *)(unaff_BP + -0x12);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      FUN_1068_212c();
      return;
    }
    *(int *)(unaff_BP + -0x12) = *(int *)(unaff_BP + -0x12) + 1;
    if (*(int *)(unaff_BP + -0xc) < *(int *)(unaff_BP + -0x10)) goto LAB_1068_2169;
LAB_1068_213d:
    cVar2 = '0';
  }
  if (*(int *)(unaff_BP + -0x10) == 0) {
    *(uint *)unaff_DI = CONCAT11(cVar2,*(undefined1 *)(unaff_BP + -3));
  }
  else {
    *unaff_DI = cVar2;
    if (((*(char *)(unaff_BP + -1) != '\0') && (1 < (int)*(uint *)(unaff_BP + -0x10))) &&
       ((char)(*(uint *)(unaff_BP + -0x10) % 3) == '\x01')) {
      unaff_DI[1] = *(char *)(unaff_BP + -4);
    }
  }
LAB_1068_2169:
  *(int *)(unaff_BP + -0x10) = *(int *)(unaff_BP + -0x10) + -1;
  return;
}


