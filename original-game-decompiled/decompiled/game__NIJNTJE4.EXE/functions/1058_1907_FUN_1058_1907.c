
/* ==== FUN_1058_1907 @ 1058:1907 ==== 
 * signature: undefined __stdcall16near FUN_1058_1907(int param_1, undefined4 param_2)
 * body: 1058:1907-1058:1961
 */

void FUN_1058_1907(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (*(char *)(iVar1 + 0x29) != '\0') {
    if (*(char *)(iVar1 + 0x2d) == '\0') {
      iVar1 = FUN_1058_0dcb(*(int *)((int)*(undefined4 *)(param_1 + 6) + 10) +
                            *(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x24),*(int *)(param_1 + -4));
      *(int *)(param_1 + -4) = iVar1;
    }
    else if (*(char *)(iVar1 + 0x2d) == '\x02') {
      *(int *)(param_1 + -6) = *(int *)(param_1 + -6) + *(int *)(iVar1 + 0x24);
    }
  }
  return;
}


