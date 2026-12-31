
/* ==== FUN_1048_1656 @ 1048:1656 ==== 
 * signature: undefined __stdcall16far FUN_1048_1656(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1048:1656-1048:1691
 */

void __stdcall16far FUN_1048_1656(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  byte local_e [2];
  undefined2 local_c;
  undefined2 local_a;
  char local_4;
  
  FUN_1048_15b0(param_1,(undefined2 *)CONCAT22(unaff_SS,local_e));
  local_c = param_2;
  local_a = param_3;
  if (local_4 == '\x01') {
    local_4 = '\0';
  }
  FUN_1048_15e2((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_e));
  return;
}


