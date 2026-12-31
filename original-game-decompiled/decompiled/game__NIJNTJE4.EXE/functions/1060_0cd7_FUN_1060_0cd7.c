
/* ==== FUN_1060_0cd7 @ 1060:0cd7 ==== 
 * signature: undefined __stdcall16far FUN_1060_0cd7(undefined4 * param_1, int param_2, int param_3)
 * body: 1060:0cd7-1060:0d6e
 */

void __stdcall16far FUN_1060_0cd7(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  puVar2 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (-1 < param_3) {
    if (((param_3 < *(int *)(puVar2 + 2)) && (-1 < param_2)) && (param_2 < *(int *)(puVar2 + 2)))
    goto LAB_1060_0d07;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
LAB_1060_0d07:
  uVar6 = (undefined2)((ulong)puVar2[1] >> 0x10);
  puVar3 = (undefined2 *)((int)puVar2[1] + param_3 * 4);
  uVar1 = *puVar3;
  uVar6 = puVar3[1];
  uVar7 = (undefined2)((ulong)puVar2[1] >> 0x10);
  puVar3 = (undefined2 *)((int)puVar2[1] + param_2 * 4);
  uVar9 = puVar3[1];
  uVar8 = (undefined2)((ulong)puVar2[1] >> 0x10);
  puVar4 = (undefined2 *)((int)puVar2[1] + param_3 * 4);
  *puVar4 = *puVar3;
  puVar4[1] = uVar9;
  uVar9 = (undefined2)((ulong)puVar2[1] >> 0x10);
  puVar3 = (undefined2 *)((int)puVar2[1] + param_2 * 4);
  *puVar3 = uVar1;
  puVar3[1] = uVar6;
  return;
}


