
/* ==== FUN_1038_25a1 @ 1038:25a1 ==== 
 * signature: undefined __stdcall16near FUN_1038_25a1(undefined4 param_1, undefined4 param_2, undefined * param_3)
 * body: 1038:25a1-1038:26d9
 */

void FUN_1038_25a1(long param_1,long param_2,undefined *param_3)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  char local_d;
  int local_c;
  int local_a;
  byte local_8;
  byte local_7;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_a = 0;
  local_c = 0;
  if (param_2 != 0) {
    local_a = FUN_1038_2e66(param_2);
  }
  if (param_1 != 0) {
    local_c = FUN_1038_2e66(param_1);
  }
  local_d = '\0';
  while ((local_d == '\0' && ((local_4 < local_a || (local_6 < local_c))))) {
    local_7 = 0xff;
    local_8 = 0xff;
    if (local_4 < local_a) {
      uVar1 = FUN_1038_2e93(param_2,local_4);
      local_7 = *(byte *)((int)uVar1 + 0x32);
    }
    if (local_6 < local_c) {
      uVar1 = FUN_1038_2e93(param_1,local_6);
      local_8 = *(byte *)((int)uVar1 + 0x32);
    }
    if (local_8 < local_7) {
      local_7 = local_8;
      local_d = FUN_1038_2531((undefined2 *)&stack0xfffe,param_3,param_1,
                              (int *)CONCAT22(unaff_SS,&local_6));
    }
    else {
      local_d = FUN_1038_2531((undefined2 *)&stack0xfffe,param_3,param_2,
                              (int *)CONCAT22(unaff_SS,&local_4));
    }
    while ((local_4 < local_a &&
           (uVar1 = FUN_1038_2e93(param_2,local_4), *(byte *)((int)uVar1 + 0x32) <= local_7))) {
      local_4 = local_4 + 1;
    }
    while ((local_6 < local_c &&
           (uVar1 = FUN_1038_2e93(param_1,local_6), *(byte *)((int)uVar1 + 0x32) <= local_7))) {
      local_6 = local_6 + 1;
    }
  }
  return;
}


