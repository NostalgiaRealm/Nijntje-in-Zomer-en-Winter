
/* ==== FUN_1050_1803 @ 1050:1803 ==== 
 * signature: undefined __stdcall16far FUN_1050_1803(undefined4 param_1, undefined2 * param_2)
 * body: 1050:1803-1050:1848
 */

void __stdcall16far FUN_1050_1803(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *param_2 = *(undefined2 *)(iVar1 + 0x1e);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  puVar2[1] = *(undefined2 *)(iVar1 + 0x20);
  puVar2[2] = *(int *)(iVar1 + 0x1e) + *(int *)(iVar1 + 0x22);
  puVar2[3] = *(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x24);
  return;
}


