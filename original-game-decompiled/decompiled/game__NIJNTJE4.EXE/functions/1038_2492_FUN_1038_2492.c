
/* ==== FUN_1038_2492 @ 1038:2492 ==== 
 * signature: int __stdcall16far FUN_1038_2492(undefined4 param_1)
 * body: 1038:2492-1038:2509
 */

int __stdcall16far FUN_1038_2492(undefined4 param_1)

{
  undefined2 uVar1;
  byte local_9;
  int local_6;
  
  local_6 = 0;
  do {
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    if (*(int *)((int)param_1 + local_6 * 2 + 4) != -1) {
      local_9 = 0;
      while( true ) {
        if ((0xf < local_9) ||
           ((*(uint *)((int)param_1 + local_6 * 2 + 4) &
            (1 << (local_9 & 0xf) | 1U >> 0x10 - (local_9 & 0xf))) == 0)) {
          return local_6 * 0x10 + (int)(char)local_9 + 1;
        }
        if (local_9 == 0xf) break;
        local_9 = local_9 + 1;
      }
    }
    if (local_6 == 0xff) {
      return -1;
    }
    local_6 = local_6 + 1;
  } while( true );
}


