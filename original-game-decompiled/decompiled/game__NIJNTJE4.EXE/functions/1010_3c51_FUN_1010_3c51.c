
/* ==== FUN_1010_3c51 @ 1010:3c51 ==== 
 * signature: undefined __stdcall16far FUN_1010_3c51(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1010:3c51-1010:3cd0
 */

void __stdcall16far
FUN_1010_3c51(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  char *pcVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  pcVar3 = (char *)*param_3;
  uVar6 = (undefined2)((ulong)pcVar3 >> 0x10);
  bVar4 = 4;
  if (*pcVar3 != '\a') {
    bVar4 = ((char *)pcVar3)[(byte)((char *)pcVar3)[1] + 2];
  }
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  if (*(int *)((int)puVar5 + 10) == -1) {
    iVar1 = *(int *)(puVar5 + 2);
    uVar6 = (undefined2)((ulong)param_4 >> 0x10);
    puVar5 = (undefined4 *)param_4;
    *(undefined1 *)(iVar1 + (int)puVar5) = (char)param_1;
    if ((1 < bVar4) && (*(undefined2 *)(iVar1 + (int)puVar5) = param_1, 3 < bVar4)) {
      *(undefined2 *)((int)puVar5 + iVar1 + 2) = param_2;
    }
  }
  else if (*(int *)((int)puVar5 + 10) == -2) {
    puVar2 = (undefined2 *)(*(int *)(puVar5 + 2) + (int)*param_4);
    (*(code *)*puVar2)();
  }
  else {
    (**(code **)(puVar5 + 2))();
  }
  return;
}


