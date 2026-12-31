
/* ==== FUN_1038_157c @ 1038:157c ==== 
 * signature: undefined __stdcall16far FUN_1038_157c(undefined4 param_1, char param_2)
 * body: 1038:157c-1038:159c
 */

void __stdcall16far FUN_1038_157c(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)param_1 + 0x1a)) {
    *(char *)((int)param_1 + 0x1a) = param_2;
    FUN_1038_1511(param_1);
  }
  return;
}


