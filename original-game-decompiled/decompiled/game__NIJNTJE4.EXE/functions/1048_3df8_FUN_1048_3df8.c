
/* ==== FUN_1048_3df8 @ 1048:3df8 ==== 
 * signature: undefined __stdcall16far FUN_1048_3df8(undefined4 * param_1, int param_2)
 * body: 1048:3df8-1048:3e4b
 */

void __stdcall16far FUN_1048_3df8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined2 unaff_SS;
  uint local_4;
  
  if (param_2 != 0) {
    FUN_1048_3da4(param_1,(uint *)CONCAT22(unaff_SS,&local_4),param_2);
    if ((int)local_4 < 0) {
      FUN_1060_0bfa(param_1,param_2,1);
    }
    else {
      piVar1 = (int *)((int)((undefined4 *)param_1)[1] + local_4 * 4 + 2);
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}


