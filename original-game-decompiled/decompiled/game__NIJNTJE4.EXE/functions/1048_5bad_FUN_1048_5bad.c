
/* ==== FUN_1048_5bad @ 1048:5bad ==== 
 * signature: undefined __stdcall16far FUN_1048_5bad(undefined4 param_1)
 * body: 1048:5bad-1048:5c22;1048:5c37-1048:5c4b
 */

void __stdcall16far FUN_1048_5bad(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int in_stack_0000ffe6;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 6) == 0 && *(int *)(iVar3 + 8) == 0) {
    puVar5 = (undefined4 *)FUN_1068_3924(0x4f3,(undefined1 *)&DAT_1070_1060,'\x01');
    DAT_1070_0c24 = &stack0xffee;
    puVar2 = &stack0xffee;
    if (*(int *)(iVar3 + 10) != 0) {
      in_stack_0000ffe6 = *(int *)(iVar3 + 0xc);
      FUN_1048_383f(in_stack_0000ffe6,*(int *)(iVar3 + 10),puVar5);
      puVar2 = DAT_1070_0c24;
    }
    DAT_1070_0c24 = puVar2;
    FUN_1060_21bf(puVar5);
    DAT_1070_0c24 = (undefined1 *)in_stack_0000ffe6;
    *(undefined2 *)(iVar3 + 6) = (undefined4 *)puVar5;
    *(undefined2 *)(iVar3 + 8) = (int)((ulong)puVar5 >> 0x10);
  }
  return;
}


