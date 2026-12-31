
/* ==== FUN_1048_2d4d @ 1048:2d4d ==== 
 * signature: undefined __stdcall16near FUN_1048_2d4d(undefined2 param_1, int param_2, int * param_3, int * param_4, undefined4 * param_5)
 * body: 1048:2d4d-1048:2dc5
 */

void FUN_1048_2d4d(undefined2 param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int local_6;
  int local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_5)();
  if ((local_4 == 0) && (local_6 == 0x28)) {
    FUN_1048_27c8(param_2,0x28,0,param_3,param_4,param_5);
  }
  else if ((local_4 == 0) && (local_6 == 0xc)) {
    FUN_1048_2b55(param_2,0xc,0,param_3,param_4,param_5);
  }
  else {
    FUN_1048_23e9();
  }
  return;
}


