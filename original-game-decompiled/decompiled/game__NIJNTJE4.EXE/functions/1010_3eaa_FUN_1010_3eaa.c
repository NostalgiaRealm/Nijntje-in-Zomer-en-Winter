
/* ==== FUN_1010_3eaa @ 1010:3eaa ==== 
 * signature: undefined __stdcall16far FUN_1010_3eaa(undefined4 param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 1010:3eaa-1010:3f09
 */

void __stdcall16far FUN_1010_3eaa(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 in_CX;
  int in_BX;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 6) == -1) {
    iVar2 = *(int *)(iVar2 + 4);
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    puVar3 = (undefined4 *)param_2;
    uVar6 = CONCAT22(*(undefined2 *)((int)puVar3 + iVar2 + 2),*(undefined2 *)(iVar2 + (int)puVar3));
    in_CX = *(undefined2 *)((int)puVar3 + iVar2 + 4);
    in_BX = *(int *)((int)puVar3 + iVar2 + 6);
  }
  else if (*(int *)(iVar2 + 6) == -2) {
    in_BX = *(int *)(iVar2 + 4);
    puVar1 = (undefined2 *)(in_BX + (int)*param_2);
    uVar6 = (*(code *)*puVar1)();
  }
  else {
    uVar6 = (*(code *)*(undefined2 *)(iVar2 + 4))();
  }
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (undefined2 *)param_3;
  *param_3 = (int)uVar6;
  puVar4[1] = (int)((ulong)uVar6 >> 0x10);
  puVar4[2] = in_CX;
  puVar4[3] = in_BX;
  return;
}


