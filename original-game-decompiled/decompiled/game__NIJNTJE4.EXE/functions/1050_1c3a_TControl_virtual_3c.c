
/* ==== TControl_virtual_3c @ 1050:1c3a ==== 
 * signature: undefined __stdcall16far TControl_virtual_3c(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:1c3a-1050:1c76
 */

void __stdcall16far TControl_virtual_3c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + 0x1a) != 0 || *(int *)(puVar1 + 7) != 0) {
    FUN_1050_38c9(*(undefined4 *)((int)puVar1 + 0x1a),param_1);
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_1050_380c(param_2,param_1);
  }
  return;
}


