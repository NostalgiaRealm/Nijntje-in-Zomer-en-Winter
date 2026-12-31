
/* ==== FUN_1048_14c7 @ 1048:14c7 ==== 
 * signature: undefined __stdcall16far FUN_1048_14c7(undefined4 param_1, int param_2)
 * body: 1048:14c7-1048:14f8
 */

void __stdcall16far FUN_1048_14c7(undefined4 param_1,int param_2)

{
  undefined2 unaff_SS;
  byte local_c [6];
  int local_6;
  
  if (-1 < param_2) {
    FUN_1048_1344(param_1,(undefined2 *)CONCAT22(unaff_SS,local_c));
    local_6 = param_2;
    FUN_1048_136c((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_c));
  }
  return;
}


