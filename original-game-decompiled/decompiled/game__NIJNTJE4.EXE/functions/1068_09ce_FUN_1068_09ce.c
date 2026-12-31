
/* ==== FUN_1068_09ce @ 1068:09ce ==== 
 * signature: char * __stdcall16far FUN_1068_09ce(char * param_1)
 * body: 1068:09ce-1068:09e4
 */

char * __stdcall16far FUN_1068_09ce(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  return (char *)CONCAT22(uVar4,pcVar3 + -1);
}


