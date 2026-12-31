
/* ==== FUN_1038_316b @ 1038:316b ==== 
 * signature: int __stdcall16far FUN_1038_316b(undefined4 param_1, int param_2, int param_3)
 * body: 1038:316b-1038:319b
 */

int __stdcall16far FUN_1038_316b(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  local_4 = -1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2b) != 0 || *(int *)(iVar1 + 0x2d) != 0) {
    local_4 = FUN_1060_0e27(*(undefined4 *)(iVar1 + 0x2b),param_2,param_3);
  }
  return local_4;
}


