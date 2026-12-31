
/* ==== FUN_1030_2ec9 @ 1030:2ec9 ==== 
 * signature: undefined __stdcall16far FUN_1030_2ec9(undefined4 * param_1, int param_2)
 * body: 1030:2ec9-1030:2eed
 */

void __stdcall16far FUN_1030_2ec9(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(int *)((undefined4 *)param_1 + 0x26)) {
    *(int *)((undefined4 *)param_1 + 0x26) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


