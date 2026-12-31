
/* ==== FUN_1038_3c4e @ 1038:3c4e ==== 
 * signature: undefined __stdcall16far FUN_1038_3c4e(undefined4 * param_1, int param_2, int param_3)
 * body: 1038:3c4e-1038:3c77
 */

void __stdcall16far FUN_1038_3c4e(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1060_0f76(param_1,param_2,param_3);
  if (*(int *)((undefined4 *)param_1 + 2) == 0) {
    FUN_1058_15d3(*(undefined2 *)((undefined4 *)param_1 + 3));
  }
  return;
}


