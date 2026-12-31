
/* ==== TStringList_virtual_5c @ 1060:1cb0 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_5c(undefined4 param_1)
 * body: 1060:1cb0-1060:1cda
 */

void __stdcall16far TStringList_virtual_5c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) == 0) && (*(int *)(iVar1 + 0x16) != 0)) {
    (*(code *)*(undefined2 *)(iVar1 + 0x14))();
  }
  return;
}


