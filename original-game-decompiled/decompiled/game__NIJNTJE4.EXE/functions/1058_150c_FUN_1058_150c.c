
/* ==== FUN_1058_150c @ 1058:150c ==== 
 * signature: undefined __stdcall16far FUN_1058_150c(int param_1, int param_2)
 * body: 1058:150c-1058:1553
 */

void __stdcall16far FUN_1058_150c(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  if (param_1 != 0 || param_2 != 0) {
    iVar3 = param_2;
    uVar2 = ALLOCCSTODSALIAS();
    iVar1 = DAT_1070_10a6;
    *(int *)(param_1 + 3) = DAT_1070_10a4;
    *(int *)(param_1 + 5) = iVar1;
    FREESELECTOR(0x13a0,uVar2,iVar3);
    DAT_1070_10a4 = param_1;
    DAT_1070_10a6 = param_2;
  }
  return;
}


