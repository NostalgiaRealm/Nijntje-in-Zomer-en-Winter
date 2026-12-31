
/* ==== FUN_1050_1ed5 @ 1050:1ed5 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_1ed5(undefined4 * param_1, int param_2, int param_3)
 * body: 1050:1ed5-1050:1f16
 */

undefined4 __stdcall16far FUN_1050_1ed5(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  uVar3 = CONCAT22(*(int *)((int)puVar1 + 0x3a),*(int *)(puVar1 + 0xe));
  if ((*(int *)((int)puVar1 + 0x3a) != param_3) || (*(int *)(puVar1 + 0xe) != param_2)) {
    *(int *)(puVar1 + 0xe) = param_2;
    *(int *)((int)puVar1 + 0x3a) = param_3;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    uVar3 = FUN_1050_246e(param_1);
  }
  return uVar3;
}


