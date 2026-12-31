
/* ==== FUN_1058_2bfb @ 1058:2bfb ==== 
 * signature: int __stdcall16far FUN_1058_2bfb(undefined4 param_1)
 * body: 1058:2bfb-1058:2c19
 */

int __stdcall16far FUN_1058_2bfb(undefined4 param_1)

{
  char cVar1;
  byte extraout_AH;
  int iVar2;
  
  cVar1 = FUN_1058_2c1a(param_1);
  iVar2 = (uint)extraout_AH * 0x100;
  if (cVar1 == '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


