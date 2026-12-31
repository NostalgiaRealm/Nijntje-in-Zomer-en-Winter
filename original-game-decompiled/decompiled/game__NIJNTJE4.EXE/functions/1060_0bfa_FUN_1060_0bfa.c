
/* ==== FUN_1060_0bfa @ 1060:0bfa ==== 
 * signature: int __stdcall16far FUN_1060_0bfa(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1060:0bfa-1060:0c43
 */

int __stdcall16far FUN_1060_0bfa(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  iVar1 = *(int *)(puVar3 + 2);
  if (iVar1 == *(int *)((int)puVar3 + 10)) {
    puVar2 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar2)();
  }
  uVar6 = (undefined2)((ulong)puVar3[1] >> 0x10);
  puVar4 = (undefined2 *)((int)puVar3[1] + iVar1 * 4);
  *puVar4 = param_2;
  puVar4[1] = param_3;
  *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
  return iVar1;
}


