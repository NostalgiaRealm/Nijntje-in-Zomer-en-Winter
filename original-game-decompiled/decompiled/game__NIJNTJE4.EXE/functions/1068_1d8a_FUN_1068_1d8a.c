
/* ==== FUN_1068_1d8a @ 1068:1d8a ==== 
 * signature: undefined __cdecl16near FUN_1068_1d8a(void)
 * body: 1068:1d8a-1068:1dcd
 */

void __cdecl16near FUN_1068_1d8a(void)

{
  char *pcVar1;
  undefined2 in_AX;
  char cVar3;
  uint uVar2;
  int in_CX;
  uint in_DX;
  char in_BL;
  char *pcVar4;
  undefined1 *unaff_DI;
  char *pcVar5;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  char local_4 [4];
  
  pcVar5 = unaff_DI + 1;
  *unaff_DI = (char)in_AX;
  cVar3 = (char)((uint)in_AX >> 8);
  if (in_BL == '\0') {
    in_DX = 0;
LAB_1068_1d9d:
    if (cVar3 == '\0') goto LAB_1068_1da4;
  }
  else {
    if (-1 < (int)in_DX) goto LAB_1068_1d9d;
    cVar3 = '-';
    in_DX = -in_DX;
  }
  pcVar1 = pcVar5;
  pcVar5 = unaff_DI + 2;
  *pcVar1 = cVar3;
LAB_1068_1da4:
  pcVar4 = local_4;
  do {
    do {
      uVar2 = in_DX / 10;
      *pcVar4 = (char)(in_DX % 10) + '0';
      pcVar4 = pcVar4 + 1;
      in_CX = in_CX + -1;
      in_DX = uVar2;
    } while (uVar2 != 0);
  } while (0 < in_CX);
  do {
    pcVar4 = pcVar4 + -1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar1 = *pcVar4;
  } while (pcVar4 != local_4);
  return;
}


