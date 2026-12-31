
/* ==== FUN_1030_2e9e @ 1030:2e9e ==== 
 * signature: undefined __stdcall16far FUN_1030_2e9e(undefined4 * param_1, int param_2)
 * body: 1030:2e9e-1030:2ec8
 */

void __stdcall16far FUN_1030_2e9e(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 != *(int *)((int)(undefined4 *)param_1 + 0x9a)) && (-2 < param_2)) {
    *(int *)((int)(undefined4 *)param_1 + 0x9a) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


