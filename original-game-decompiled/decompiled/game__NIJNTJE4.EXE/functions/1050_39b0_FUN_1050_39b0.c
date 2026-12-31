
/* ==== FUN_1050_39b0 @ 1050:39b0 ==== 
 * signature: int __stdcall16far FUN_1050_39b0(undefined4 param_1)
 * body: 1050:39b0-1050:39f5
 */

int __stdcall16far FUN_1050_39b0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  local_4 = 0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x92) != 0 || *(int *)(iVar1 + 0x94) != 0) {
    local_4 = *(int *)((int)*(undefined4 *)(iVar1 + 0x92) + 8);
  }
  if (*(int *)(iVar1 + 0x96) != 0 || *(int *)(iVar1 + 0x98) != 0) {
    local_4 = local_4 + *(int *)((int)*(undefined4 *)(iVar1 + 0x96) + 8);
  }
  return local_4;
}


