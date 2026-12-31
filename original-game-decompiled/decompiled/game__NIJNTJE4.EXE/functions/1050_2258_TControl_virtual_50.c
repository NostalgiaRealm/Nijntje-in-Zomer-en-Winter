
/* ==== TControl_virtual_50 @ 1050:2258 ==== 
 * signature: undefined __stdcall16far TControl_virtual_50(undefined4 param_1)
 * body: 1050:2258-1050:2278
 */

void __stdcall16far TControl_virtual_50(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x1a) + 0x50);
    (*(code *)*puVar1)();
  }
  return;
}


