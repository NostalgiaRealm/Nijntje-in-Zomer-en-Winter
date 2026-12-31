
/* ==== FUN_1030_16ec @ 1030:16ec ==== 
 * signature: int __stdcall16far FUN_1030_16ec(undefined4 param_1)
 * body: 1030:16ec-1030:179d
 */

int __stdcall16far FUN_1030_16ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  byte local_9;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = (*(int *)(iVar2 + 4) + 0xf) / 0x10 + -1;
  if (-1 < iVar1) {
    local_6 = 0;
    while( true ) {
      if (*(int *)((int)*(undefined4 *)(iVar2 + 6) + local_6 * 2) != -1) {
        local_9 = 0;
        while( true ) {
          if ((0xf < local_9) ||
             ((*(uint *)((int)*(undefined4 *)(iVar2 + 6) + local_6 * 2) &
              (1 << (local_9 & 0xf) | 1U >> 0x10 - (local_9 & 0xf))) == 0)) {
            iVar1 = local_6 * 0x10 + (int)(char)local_9;
            if (iVar1 < *(int *)(iVar2 + 4)) {
              return iVar1;
            }
            return -1;
          }
          if (local_9 == 0xf) break;
          local_9 = local_9 + 1;
        }
      }
      if (local_6 == iVar1) break;
      local_6 = local_6 + 1;
    }
  }
  return -1;
}


