
/* ==== TCustomPanel_virtual_6c @ 1038:1751 ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_6c(undefined4 param_1, undefined2 param_2)
 * body: 1038:1751-1038:17b1
 */

void __stdcall16far TCustomPanel_virtual_6c(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_4 = *(int *)(iVar1 + 0xe0);
  if (*(char *)(iVar1 + 0xdd) != '\0') {
    local_4 = local_4 + *(int *)(iVar1 + 0xde);
  }
  if (*(char *)(iVar1 + 0xdc) != '\0') {
    local_4 = local_4 + *(int *)(iVar1 + 0xde);
  }
  INFLATERECT(unaff_CS,-local_4,-local_4,param_2);
  TWinControl_virtual_6c();
  return;
}


