
/* ==== FUN_1068_212c @ 1068:212c ==== 
 * signature: undefined __cdecl16near FUN_1068_212c(void)
 * body: 1068:212c-1068:216c
 */

void __cdecl16near FUN_1068_212c(void)

{
  char cVar1;
  char *in_BX;
  int unaff_BP;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  cVar1 = *in_BX;
  if (cVar1 == '\0') {
    if (*(int *)(unaff_BP + -0x10) <= *(int *)(unaff_BP + -0xe)) goto LAB_1068_2169;
    cVar1 = '0';
  }
  if (*(int *)(unaff_BP + -0x10) == 0) {
    *(uint *)unaff_DI = CONCAT11(cVar1,*(undefined1 *)(unaff_BP + -3));
  }
  else {
    *unaff_DI = cVar1;
    if (((*(char *)(unaff_BP + -1) != '\0') && (1 < (int)*(uint *)(unaff_BP + -0x10))) &&
       ((char)(*(uint *)(unaff_BP + -0x10) % 3) == '\x01')) {
      unaff_DI[1] = *(char *)(unaff_BP + -4);
    }
  }
LAB_1068_2169:
  *(int *)(unaff_BP + -0x10) = *(int *)(unaff_BP + -0x10) + -1;
  return;
}


