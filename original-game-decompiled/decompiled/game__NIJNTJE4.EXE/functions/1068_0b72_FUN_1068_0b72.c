
/* ==== FUN_1068_0b72 @ 1068:0b72 ==== 
 * signature: char * __stdcall16far FUN_1068_0b72(char param_1, char * param_2)
 * body: 1068:0b72-1068:0b98
 */

char * __stdcall16far FUN_1068_0b72(char param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 uVar4;
  char *pcVar5;
  undefined2 uVar6;
  bool bVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  uVar3 = 0xffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -1;
  bVar7 = pcVar5 == (char *)0x0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + -1;
    bVar7 = param_1 == *pcVar1;
  } while (!bVar7);
  pcVar2 = (char *)0x0;
  uVar4 = 0;
  if (bVar7) {
    pcVar2 = pcVar5 + 1;
    uVar4 = uVar6;
  }
  return (char *)CONCAT22(uVar4,pcVar2);
}


