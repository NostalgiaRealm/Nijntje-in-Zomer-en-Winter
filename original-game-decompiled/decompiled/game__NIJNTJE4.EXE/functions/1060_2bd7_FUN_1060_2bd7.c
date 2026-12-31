
/* ==== FUN_1060_2bd7 @ 1060:2bd7 ==== 
 * signature: int __stdcall16far FUN_1060_2bd7(undefined4 param_1)
 * body: 1060:2bd7-1060:2bfc
 */

int __stdcall16far FUN_1060_2bd7(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  byte extraout_AH;
  int iVar3;
  
  cVar2 = FUN_1060_3cdb(param_1);
  iVar3 = (uint)extraout_AH * 0x100;
  if (cVar2 == '\0') {
    iVar3 = iVar3 + 1;
  }
  piVar1 = (int *)((int)param_1 + 0xe);
  *piVar1 = *piVar1 + -1;
  return iVar3;
}


