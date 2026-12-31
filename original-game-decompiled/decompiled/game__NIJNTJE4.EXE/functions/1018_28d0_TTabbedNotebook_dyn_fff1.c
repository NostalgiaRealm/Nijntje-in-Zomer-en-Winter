
/* ==== TTabbedNotebook_dyn_fff1 @ 1018:28d0 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_dyn_fff1(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1018:28d0-1018:2972
 */

void __stdcall16far TTabbedNotebook_dyn_fff1(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  iVar1 = *param_3;
  puVar2 = (undefined4 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((iVar1 == 0x27) || (iVar1 == 0x28)) {
    if (*(int *)((int)puVar2 + 0xee) < *(int *)((int)*(undefined4 *)((int)puVar2 + 0xde) + 8) + -1)
    {
      FUN_1018_246f(param_1,*(int *)((int)puVar2 + 0xee) + 1);
    }
    else {
      FUN_1018_246f(param_1,0);
    }
    FUN_1068_3a3e();
  }
  else if ((iVar1 == 0x25) || (iVar1 == 0x26)) {
    if (*(int *)((int)puVar2 + 0xee) < 1) {
      FUN_1018_246f(param_1,*(int *)((int)*(undefined4 *)((int)puVar2 + 0xde) + 8) + -1);
    }
    else {
      FUN_1018_246f(param_1,*(int *)((int)puVar2 + 0xee) + -1);
    }
    FUN_1068_3a3e();
  }
  return;
}


