
/* ==== FUN_1058_18ac @ 1058:18ac ==== 
 * signature: undefined __stdcall16near FUN_1058_18ac(int param_1, undefined4 param_2)
 * body: 1058:18ac-1058:1906
 */

void FUN_1058_18ac(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (*(char *)(iVar1 + 0x29) != '\0') {
    if (*(char *)(iVar1 + 0x2d) == '\0') {
      iVar1 = FUN_1058_0dcb(*(int *)((int)*(undefined4 *)(param_1 + 6) + 10) +
                            *(int *)(iVar1 + 0x1e) + *(int *)(iVar1 + 0x22),*(int *)(param_1 + -4));
      *(int *)(param_1 + -4) = iVar1;
    }
    else if (*(char *)(iVar1 + 0x2d) == '\x04') {
      *(int *)(param_1 + -6) = *(int *)(param_1 + -6) + *(int *)(iVar1 + 0x22);
    }
  }
  return;
}


