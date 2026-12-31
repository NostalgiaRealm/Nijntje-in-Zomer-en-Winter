
/* ==== TBitBtn_virtual_2c @ 1030:3070 ==== 
 * signature: undefined4 * __stdcall16far TBitBtn_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1030:3070-1030:3121
 */

undefined4 * __stdcall16far
TBitBtn_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TButton_virtual_2c(param_1,'\0',param_3,param_4);
  uVar5 = FUN_1030_1a80(&UNK_1030_150d,'\x01');
  *(int *)(puVar1 + 0x39) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xe6) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x39] >> 0x10);
  iVar2 = (int)puVar1[0x39];
  *(undefined2 *)(iVar2 + 0x19) = 0x35eb;
  *(undefined2 *)(iVar2 + 0x1b) = 0x1030;
  *(int *)(iVar2 + 0x1d) = (int)puVar1;
  *(undefined2 *)(iVar2 + 0x1f) = uVar3;
  uVar5 = FUN_1048_178a(&UNK_1048_0560,'\x01');
  *(int *)(puVar1 + 0x38) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xe2) = (int)((ulong)uVar5 >> 0x10);
  *(undefined1 *)(puVar1 + 0x3a) = 0;
  *(undefined1 *)((int)puVar1 + 0xe9) = 0;
  *(undefined1 *)((int)puVar1 + 0xea) = 0;
  *(undefined2 *)((int)puVar1 + 0xeb) = 4;
  *(undefined2 *)((int)puVar1 + 0xed) = 0xffff;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


