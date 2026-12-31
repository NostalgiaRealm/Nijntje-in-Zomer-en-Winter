
/* ==== TMenuItem_virtual_30 @ 1038:3140 ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_30(undefined4 param_1)
 * body: 1038:3140-1038:316a
 */

void __stdcall16far TMenuItem_virtual_30(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0x20) != '\0') && (*(int *)(iVar1 + 0x3d) != 0)) {
    (*(code *)*(undefined2 *)(iVar1 + 0x3b))();
  }
  return;
}


