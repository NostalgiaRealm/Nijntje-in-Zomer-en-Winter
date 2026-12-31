
/* ==== FUN_1048_13ac @ 1048:13ac ==== 
 * signature: undefined __stdcall16far FUN_1048_13ac(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1048:13ac-1048:13dd
 */

void __stdcall16far FUN_1048_13ac(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  byte local_c [2];
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1048_1344(param_1,(undefined2 *)CONCAT22(unaff_SS,local_c));
  local_a = param_2;
  local_8 = param_3;
  FUN_1048_136c((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_c));
  return;
}


