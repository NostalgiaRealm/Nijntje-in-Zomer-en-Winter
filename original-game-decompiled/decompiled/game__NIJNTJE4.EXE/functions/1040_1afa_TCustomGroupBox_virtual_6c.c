
/* ==== TCustomGroupBox_virtual_6c @ 1040:1afa ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_virtual_6c(undefined4 param_1, undefined4 param_2)
 * body: 1040:1afa-1040:1b6b
 */

void __stdcall16far TCustomGroupBox_virtual_6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1048_1f43(*(undefined4 *)(iVar2 + 0xd8));
  iVar1 = FUN_1048_1ef8((undefined4 *)*(undefined4 *)(iVar2 + 0xd8),(undefined1 *)0x10481af8);
  iVar3 = (int)param_2;
  *(int *)(iVar3 + 2) = *(int *)(iVar3 + 2) + iVar1;
  INFLATERECT(0x1048,0xffff,0xffff,iVar3);
  if (*(char *)(iVar2 + 0xa5) != '\0') {
    INFLATERECT(0x13a0,0xffff,0xffff,iVar3);
  }
  TWinControl_virtual_6c();
  return;
}


