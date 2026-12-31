
/* ==== TControl_virtual_4c @ 1050:16f8 ==== 
 * signature: undefined __stdcall16far TControl_virtual_4c(undefined4 * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1050:16f8-1050:177a
 */

void __stdcall16far
TControl_virtual_4c(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((((param_5 != *(int *)((int)puVar2 + 0x1e)) || (param_4 != *(int *)(puVar2 + 8))) ||
      (param_3 != *(int *)((int)puVar2 + 0x22))) || (param_2 != *(int *)(puVar2 + 9))) {
    FUN_1050_21b3(param_1,'\0',*(char *)((int)puVar2 + 0x29));
    *(int *)((int)puVar2 + 0x1e) = param_5;
    *(int *)(puVar2 + 8) = param_4;
    *(int *)((int)puVar2 + 0x22) = param_3;
    *(int *)(puVar2 + 9) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
    FUN_1050_246e(param_1);
    FUN_1050_1573(param_1);
  }
  return;
}


