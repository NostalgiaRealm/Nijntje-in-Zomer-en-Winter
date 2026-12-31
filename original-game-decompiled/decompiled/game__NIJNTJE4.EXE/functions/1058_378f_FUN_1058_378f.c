
/* ==== FUN_1058_378f @ 1058:378f ==== 
 * signature: undefined __stdcall16far FUN_1058_378f(undefined4 param_1, int param_2)
 * body: 1058:378f-1058:37bb
 */

void __stdcall16far FUN_1058_378f(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_1058_3768(param_1);
  if ((iVar1 != param_2) && ((param_2 == 0 || (0x23 < param_2)))) {
    *(int *)((int)param_1 + 0x114) = param_2;
  }
  return;
}


