
/* ==== FUN_1038_159d @ 1038:159d ==== 
 * signature: undefined __stdcall16far FUN_1038_159d(undefined4 param_1, int param_2)
 * body: 1038:159d-1038:15bd
 */

void __stdcall16far FUN_1038_159d(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(int *)((int)param_1 + 0x1c)) {
    *(int *)((int)param_1 + 0x1c) = param_2;
    FUN_1038_1511(param_1);
  }
  return;
}


