
/* ==== FUN_1058_35d1 @ 1058:35d1 ==== 
 * signature: undefined __stdcall16far FUN_1058_35d1(undefined4 * param_1, int param_2, int param_3)
 * body: 1058:35d1-1058:3608
 */

void __stdcall16far FUN_1058_35d1(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(int *)((int)puVar1 + 0x112) != param_3) || (*(int *)(puVar1 + 0x44) != param_2)) {
    *(int *)(puVar1 + 0x44) = param_2;
    *(int *)((int)puVar1 + 0x112) = param_3;
    FUN_1058_34dc(param_1);
  }
  return;
}


