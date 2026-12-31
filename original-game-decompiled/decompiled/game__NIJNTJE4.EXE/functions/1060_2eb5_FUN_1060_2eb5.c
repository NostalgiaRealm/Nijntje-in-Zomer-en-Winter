
/* ==== FUN_1060_2eb5 @ 1060:2eb5 ==== 
 * signature: int __stdcall16far FUN_1060_2eb5(undefined4 param_1)
 * body: 1060:2eb5-1060:2ed3
 */

int __stdcall16far FUN_1060_2eb5(undefined4 param_1)

{
  char cVar1;
  byte extraout_AH;
  int iVar2;
  
  cVar1 = FUN_1060_3cdb(param_1);
  iVar2 = (uint)extraout_AH * 0x100;
  if (cVar1 == '\t') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


