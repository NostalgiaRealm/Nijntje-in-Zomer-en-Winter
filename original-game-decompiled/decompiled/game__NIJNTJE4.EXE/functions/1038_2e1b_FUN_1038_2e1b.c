
/* ==== FUN_1038_2e1b @ 1038:2e1b ==== 
 * signature: undefined __stdcall16far FUN_1038_2e1b(undefined4 param_1, byte param_2)
 * body: 1038:2e1b-1038:2e65
 */

void __stdcall16far FUN_1038_2e1b(undefined4 param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(byte *)(iVar2 + 0x32) != param_2) {
    if (*(int *)(iVar2 + 0x45) != 0 || *(int *)(iVar2 + 0x47) != 0) {
      iVar1 = FUN_1038_316b(*(undefined4 *)(iVar2 + 0x45),iVar2,iVar3);
      FUN_1038_2ae3(*(undefined4 *)(iVar2 + 0x45),param_2,iVar1);
    }
    *(byte *)(iVar2 + 0x32) = param_2;
  }
  return;
}


