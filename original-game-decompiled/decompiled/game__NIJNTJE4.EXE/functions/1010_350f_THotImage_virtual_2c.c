
/* ==== THotImage_virtual_2c @ 1010:350f ==== 
 * signature: undefined4 * __stdcall16far THotImage_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:350f-1010:3673
 */

undefined4 * __stdcall16far
THotImage_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  FUN_1068_288e();
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TPaintBox_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1050_17e1(param_1);
  FUN_1050_17bf(param_1);
  FUN_1010_385b(param_1,'\0');
  *(undefined1 *)((int)puVar1 + 0x96) = 1;
  uVar5 = FUN_1048_1276(&UNK_1048_0411,'\x01');
  *(int *)(puVar1 + 0x26) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0x9a) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x26] >> 0x10);
  iVar2 = (int)puVar1[0x26];
  *(undefined2 *)(iVar2 + 4) = 0x37ac;
  *(undefined2 *)(iVar2 + 6) = 0x1010;
  *(int *)(iVar2 + 8) = (int)puVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1048_13ac(puVar1[0x26],0,0);
  FUN_1048_14c7(puVar1[0x26],5);
  uVar5 = FUN_1048_1276(&UNK_1048_0411,'\x01');
  *(int *)(puVar1 + 0x27) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0x9e) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x27] >> 0x10);
  iVar2 = (int)puVar1[0x27];
  *(undefined2 *)(iVar2 + 4) = 0x37ac;
  *(undefined2 *)(iVar2 + 6) = 0x1010;
  *(int *)(iVar2 + 8) = (int)puVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1048_13ac(puVar1[0x27],0,0);
  FUN_1048_14c7(puVar1[0x27],5);
  uVar5 = FUN_1068_3924(0x6c6,0x1048,'\x01');
  *(int *)(puVar1 + 0x28) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xa2) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x28] >> 0x10);
  iVar2 = (int)puVar1[0x28];
  *(undefined2 *)(iVar2 + 8) = 0x36c7;
  *(undefined2 *)(iVar2 + 10) = 0x1010;
  *(int *)(iVar2 + 0xc) = (int)puVar1;
  *(undefined2 *)(iVar2 + 0xe) = uVar3;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


