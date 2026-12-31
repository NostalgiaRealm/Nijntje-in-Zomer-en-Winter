
/* ==== FUN_1038_3239 @ 1038:3239 ==== 
 * signature: undefined __stdcall16far FUN_1038_3239(undefined4 param_1, char param_2)
 * body: 1038:3239-1038:32a2
 */

void __stdcall16far FUN_1038_3239(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != '\0') {
    if (*(int *)(iVar2 + 0x21) != 0) {
      FUN_1038_2a98(param_1);
    }
  }
  if (*(int *)(iVar2 + 0x45) == 0 && *(int *)(iVar2 + 0x47) == 0) {
    iVar1 = FUN_1068_3c29(0x1df0,0x1038,
                          CONCAT22(*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4)));
    if ((char)iVar1 != '\0') {
      FUN_1038_39ac(*(undefined4 *)(iVar2 + 4));
    }
  }
  else {
    FUN_1038_3239(*(undefined4 *)(iVar2 + 0x45),'\0');
  }
  return;
}


