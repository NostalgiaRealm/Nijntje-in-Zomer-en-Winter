
/* ==== FUN_1048_3da4 @ 1048:3da4 ==== 
 * signature: undefined __stdcall16far FUN_1048_3da4(undefined4 param_1, uint * param_2, int param_3)
 * body: 1048:3da4-1048:3df7
 */

void __stdcall16far FUN_1048_3da4(undefined4 param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  *param_2 = 0xffff;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = *(int *)((int)param_1 + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while (uVar1 = *(undefined4 *)((int)param_1 + 4), *(int *)((int)uVar1 + local_4 * 4) != param_3)
    {
      if (local_4 == uVar2) {
        return;
      }
      local_4 = local_4 + 1;
    }
    *param_2 = local_4;
  }
  return;
}


