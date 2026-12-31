
/* ==== FUN_1048_4708 @ 1048:4708 ==== 
 * signature: undefined2 __stdcall16far FUN_1048_4708(undefined4 param_1)
 * body: 1048:4708-1048:4734
 */

undefined2 __stdcall16far FUN_1048_4708(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  local_4 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) != 0 || *(int *)(iVar2 + 6) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 4) + 0x1c);
    local_4 = (*(code *)*puVar1)();
  }
  return local_4;
}


