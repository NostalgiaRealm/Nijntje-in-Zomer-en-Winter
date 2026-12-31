
/* ==== FUN_1050_120a @ 1050:120a ==== 
 * signature: undefined __stdcall16near FUN_1050_120a(int param_1, int param_2, undefined4 * param_3)
 * body: 1050:120a-1050:1249
 */

void FUN_1050_120a(int param_1,int param_2,undefined4 *param_3)

{
  FUN_1060_0f76((undefined4 *)*param_3,param_1,param_2);
  if (*(int *)((int)*param_3 + 8) == 0) {
    FUN_1068_3953((undefined4 *)*param_3);
    *(undefined2 *)param_3 = 0;
    *(undefined2 *)((int)(undefined4 *)param_3 + 2) = 0;
  }
  return;
}


