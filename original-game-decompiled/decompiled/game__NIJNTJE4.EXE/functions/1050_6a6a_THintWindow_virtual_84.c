
/* ==== THintWindow_virtual_84 @ 1050:6a6a ==== 
 * signature: undefined1 __stdcall16far THintWindow_virtual_84(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1050:6a6a-1050:6ad1
 */

undefined1 __stdcall16far
THintWindow_virtual_84(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((((((*(uint *)(iVar1 + 2) < 0x100) || (0x108 < *(uint *)(iVar1 + 2))) &&
        (*(int *)(iVar1 + 2) != 0xf00)) &&
       ((*(int *)(iVar1 + 2) != 0xf01 && (*(int *)(iVar1 + 2) != 0xf16)))) &&
      ((*(int *)(iVar1 + 2) != 0xf17 && (*(int *)(iVar1 + 2) != 0x111)))) &&
     ((*(uint *)(iVar1 + 2) < 0x201 || (0x209 < *(uint *)(iVar1 + 2))))) {
    return 0;
  }
  return 1;
}


