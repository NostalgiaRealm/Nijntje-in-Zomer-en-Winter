
/* ==== FUN_1010_1765 @ 1010:1765 ==== 
 * signature: undefined __stdcall16far FUN_1010_1765(undefined4 * param_1, int param_2)
 * body: 1010:1765-1010:17ab
 */

void __stdcall16far FUN_1010_1765(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)&DAT_1070_1068;
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (param_2 != *(int *)((int)puVar2 + 0xf7)) {
    *(int *)((int)puVar2 + 0xf7) = param_2;
    if (*(int *)((int)puVar2 + 0xfb) < *(int *)((int)puVar2 + 0xf7)) {
      puVar4 = (undefined2 *)0x1010;
      FUN_1010_17f3(param_1,*(int *)((int)puVar2 + 0xf7));
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(puVar4,param_1);
  }
  return;
}


