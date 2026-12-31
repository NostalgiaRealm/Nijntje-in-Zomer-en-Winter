
/* ==== FUN_1048_361e @ 1048:361e ==== 
 * signature: undefined __stdcall16near FUN_1048_361e(int param_1, undefined2 * param_2, int * param_3)
 * body: 1048:361e-1048:3669
 */

void FUN_1048_361e(int param_1,undefined2 *param_2,int *param_3)

{
  undefined2 unaff_SS;
  undefined2 local_2a [7];
  int local_1c;
  undefined2 local_16;
  undefined2 local_14;
  
  FUN_1048_350a(param_1,(undefined2 *)CONCAT22(unaff_SS,local_2a));
  if (local_1c == 0x18) {
    *param_3 = 0x28;
  }
  else {
    *param_3 = (1 << ((byte)local_1c & 0x1f)) * 4 + 0x28;
  }
  *param_2 = local_16;
  ((undefined2 *)param_2)[1] = local_14;
  return;
}


