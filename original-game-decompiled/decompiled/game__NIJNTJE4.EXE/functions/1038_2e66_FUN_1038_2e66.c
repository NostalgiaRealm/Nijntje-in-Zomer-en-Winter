
/* ==== FUN_1038_2e66 @ 1038:2e66 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_2e66(undefined4 param_1)
 * body: 1038:2e66-1038:2e92
 */

undefined2 __stdcall16far FUN_1038_2e66(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2b) == 0 && *(int *)(iVar1 + 0x2d) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x2b) + 8);
  }
  return local_4;
}


