
/* ==== FUN_1060_4b80 @ 1060:4b80 ==== 
 * signature: undefined __stdcall16far FUN_1060_4b80(undefined4 param_1)
 * body: 1060:4b80-1060:4bc6
 */

void __stdcall16far FUN_1060_4b80(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  while( true ) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x12) == 0) break;
    puVar4 = (undefined4 *)FUN_1060_0f12((undefined4 *)*(undefined4 *)(iVar2 + 0x10));
    FUN_1060_4a5d(param_1,puVar4);
    puVar1 = (undefined2 *)((int)*puVar4 + -4);
    (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,(undefined4 *)puVar4,
                       (int)((ulong)puVar4 >> 0x10));
  }
  return;
}


