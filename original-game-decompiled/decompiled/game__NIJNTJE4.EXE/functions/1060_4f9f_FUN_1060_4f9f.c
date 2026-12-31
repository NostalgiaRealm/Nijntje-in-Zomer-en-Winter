
/* ==== FUN_1060_4f9f @ 1060:4f9f ==== 
 * signature: undefined2 __stdcall16far FUN_1060_4f9f(undefined4 param_1)
 * body: 1060:4f9f-1060:4fc8
 */

undefined2 __stdcall16far FUN_1060_4f9f(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x12) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x10) + 8);
  }
  return local_4;
}


