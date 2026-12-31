
/* ==== FUN_1038_2531 @ 1038:2531 ==== 
 * signature: char __stdcall16near FUN_1038_2531(undefined2 * param_1, undefined * param_2, undefined4 param_3, int * param_4)
 * body: 1038:2531-1038:25a0
 */

char FUN_1038_2531(undefined2 *param_1,undefined *param_2,long param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  char local_3;
  
  if (param_3 != 0) {
    local_3 = '\0';
    while ((local_3 == '\0' && (iVar1 = FUN_1038_2e66(param_3), *param_4 < iVar1))) {
      uVar3 = FUN_1038_2e93(param_3,*param_4);
      uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
      if (*(byte *)((int)param_1 + -5) < *(byte *)((int)uVar3 + 0x32)) {
        return '\0';
      }
      local_3 = (*(code *)param_2)(*param_1,(int)uVar3,uVar2);
      *param_4 = *param_4 + 1;
    }
  }
  return local_3;
}


