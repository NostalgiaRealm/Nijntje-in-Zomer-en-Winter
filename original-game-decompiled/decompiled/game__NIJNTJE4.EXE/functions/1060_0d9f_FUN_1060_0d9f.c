
/* ==== FUN_1060_0d9f @ 1060:0d9f ==== 
 * signature: undefined4 __stdcall16far FUN_1060_0d9f(undefined4 * param_1, int param_2)
 * body: 1060:0d9f-1060:0de5
 */

undefined4 __stdcall16far FUN_1060_0d9f(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 < 0) || (*(int *)((undefined4 *)param_1 + 2) <= param_2)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  uVar1 = ((undefined4 *)param_1)[1];
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  puVar2 = (undefined2 *)((int)uVar1 + param_2 * 4);
  return CONCAT22(puVar2[1],*puVar2);
}


