
/* ==== FUN_1068_3a0c @ 1068:3a0c ==== 
 * signature: undefined __stdcall16near FUN_1068_3a0c(undefined2 param_1, undefined4 * param_2, int * param_3)
 * body: 1068:3a0c-1068:3a34
 */

void FUN_1068_3a0c(undefined2 param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  bool bVar2;
  
  bVar2 = *param_3 == 0;
  if (0 < *param_3) {
    puVar1 = (uint *)*param_2;
    FUN_1068_3a59();
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x10683a25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(ulong)*puVar1)();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10683a31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(ulong)*(uint *)((int)*param_2 + -0x10))();
  return;
}


