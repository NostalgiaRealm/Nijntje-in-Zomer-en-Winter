
/* ==== FUN_1060_2a96 @ 1060:2a96 ==== 
 * signature: undefined __stdcall16far FUN_1060_2a96(undefined4 param_1, char param_2)
 * body: 1060:2a96-1060:2abc
 */

void __stdcall16far FUN_1060_2a96(undefined4 param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_1060_3cdb(param_1);
  if (cVar2 != param_2) {
    piVar1 = (int *)((int)param_1 + 0xe);
    *piVar1 = *piVar1 + -1;
    FUN_1060_3e05(param_1);
    FUN_1060_2a05();
  }
  return;
}


