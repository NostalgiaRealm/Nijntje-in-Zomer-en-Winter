
/* ==== FUN_1058_1b71 @ 1058:1b71 ==== 
 * signature: undefined __stdcall16far FUN_1058_1b71(undefined4 param_1, undefined4 param_2)
 * body: 1058:1b71-1058:1c36
 */

void __stdcall16far FUN_1058_1b71(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  switch(*(undefined2 *)((int)param_2 + 2)) {
  case 0:
    FUN_1058_1c37(param_1,*(int *)(iVar2 + 10) - *(int *)(iVar2 + 8));
    break;
  case 1:
    FUN_1058_1c37(param_1,*(int *)(iVar2 + 10) + *(int *)(iVar2 + 8));
    break;
  case 2:
    iVar1 = FUN_1058_1abe(param_1);
    FUN_1058_1c37(param_1,*(int *)(iVar2 + 10) - iVar1);
    break;
  case 3:
    iVar1 = FUN_1058_1abe(param_1);
    FUN_1058_1c37(param_1,iVar1 + *(int *)(iVar2 + 10));
    break;
  case 4:
    FUN_1058_1c37(param_1,*(int *)((int)param_2 + 4));
    break;
  case 5:
    break;
  case 6:
    FUN_1058_1c37(param_1,0);
    break;
  case 7:
    FUN_1058_1c37(param_1,*(int *)(iVar2 + 0xe));
  }
  return;
}


