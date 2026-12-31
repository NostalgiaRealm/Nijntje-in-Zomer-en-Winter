
/* ==== FUN_1060_27d7 @ 1060:27d7 ==== 
 * signature: undefined __stdcall16far FUN_1060_27d7(undefined4 param_1, int param_2, int param_3)
 * body: 1060:27d7-1060:2808
 */

void __stdcall16far FUN_1060_27d7(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1060_27ab(param_1);
  FUN_1060_2809(param_1,param_2,param_3);
  *(int *)((int)param_1 + 8) = param_2;
  *(int *)((int)param_1 + 10) = param_3;
  return;
}


