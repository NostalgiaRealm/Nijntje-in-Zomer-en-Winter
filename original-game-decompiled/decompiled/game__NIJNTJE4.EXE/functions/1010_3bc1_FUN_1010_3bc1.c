
/* ==== FUN_1010_3bc1 @ 1010:3bc1 ==== 
 * signature: undefined __stdcall16far FUN_1010_3bc1(undefined4 param_1, undefined4 * param_2)
 * body: 1010:3bc1-1010:3c50
 */

void __stdcall16far FUN_1010_3bc1(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 6) != -1) {
    if (*(int *)(iVar2 + 6) == -2) {
      puVar1 = (undefined2 *)(*(int *)(iVar2 + 4) + (int)*param_2);
      (*(code *)*puVar1)();
    }
    else {
      (*(code *)*(undefined2 *)(iVar2 + 4))();
    }
  }
  return;
}


