
/* ==== FUN_1030_2e56 @ 1030:2e56 ==== 
 * signature: undefined __stdcall16far FUN_1030_2e56(undefined4 param_1, int param_2)
 * body: 1030:2e56-1030:2e78
 */

void __stdcall16far FUN_1030_2e56(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x8e) != param_2) {
    *(int *)((int)param_1 + 0x8e) = param_2;
    FUN_1030_2d91(param_1);
  }
  return;
}


