
/* ==== TPopupMenu_virtual_38 @ 1038:3d47 ==== 
 * signature: undefined __stdcall16far TPopupMenu_virtual_38(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1038:3d47-1038:3dbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TPopupMenu_virtual_38(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x2a))();
  }
  uVar5 = FUN_1038_3d08(param_1);
  uVar4 = (undefined2)((ulong)_DAT_1070_105c >> 0x10);
  iVar2 = (int)_DAT_1070_105c;
  *(undefined2 *)(iVar2 + 0xe) = (int)uVar5;
  *(undefined2 *)(iVar2 + 0x10) = (int)((ulong)uVar5 >> 0x10);
  FUN_1038_2b9d(*(undefined4 *)(iVar1 + 0x1a));
  TRACKPOPUPMENU(0x1038,0,0,*(undefined2 *)((int)_DAT_1070_105c + 0xc),0,param_2,param_3,
                 *(uint *)(*(char *)(iVar1 + 0x24) * 2 + 0x7e2) | 2);
  return;
}


