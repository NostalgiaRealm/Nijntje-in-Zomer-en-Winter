
/* ==== FUN_1010_3d9a @ 1010:3d9a ==== 
 * signature: undefined __stdcall16far FUN_1010_3d9a(undefined4 * param_1, undefined4 * param_2)
 * body: 1010:3d9a-1010:3dd4;1010:3df1-1010:3e11
 */

void __stdcall16far FUN_1010_3d9a(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 6) == -1) {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    (*(code *)*(undefined2 *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar3 + 2) * 2 + 0x3dd5))
              ();
  }
  else if (*(int *)((int)puVar2 + 6) == -2) {
    puVar1 = (undefined2 *)(*(int *)(puVar2 + 1) + (int)*param_2);
    (*(code *)*puVar1)();
  }
  else {
    (**(code **)(puVar2 + 1))();
  }
  return;
}


