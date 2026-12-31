
/* ==== FUN_1010_3f0a @ 1010:3f0a ==== 
 * signature: undefined __stdcall16far FUN_1010_3f0a(undefined2 * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1010:3f0a-1010:3f70
 */

void __stdcall16far FUN_1010_3f0a(undefined2 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  puVar3 = (undefined2 *)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar2 + 10) == -1) {
    uVar7 = (undefined2)((ulong)param_3 >> 0x10);
    puVar4 = (undefined2 *)((int)(undefined4 *)param_3 + *(int *)(iVar2 + 8));
    *puVar4 = *param_1;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    puVar4[3] = puVar3[3];
  }
  else if (*(int *)(iVar2 + 10) == -2) {
    puVar1 = (undefined2 *)(*(int *)(iVar2 + 8) + (int)*param_3);
    (*(code *)*puVar1)();
  }
  else {
    (*(code *)*(undefined2 *)(iVar2 + 8))();
  }
  return;
}


