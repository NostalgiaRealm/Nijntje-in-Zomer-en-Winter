
/* ==== FUN_1060_3157 @ 1060:3157 ==== 
 * signature: undefined __stdcall16far FUN_1060_3157(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1060:3157-1060:31b3;1060:31c1-1060:31d4
 */

void __stdcall16far FUN_1060_3157(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + 0x1e) == 0 && *(int *)(puVar1 + 8) == 0) {
    uVar3 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
    *(undefined2 *)((int)puVar1 + 0x1e) = (int)uVar3;
    *(int *)(puVar1 + 8) = (int)((ulong)uVar3 >> 0x10);
    DAT_1070_0c24 = (undefined4 *)&stack0xfff2;
    FUN_1060_31db(param_1,param_2,param_3);
    puVar4 = param_1;
    FUN_1060_2ca8(param_1);
    DAT_1070_0c24 = (undefined4 *)puVar4;
    FUN_1060_2d47(param_1);
    return;
  }
  FUN_1060_31db(param_1,param_2,param_3);
  return;
}


