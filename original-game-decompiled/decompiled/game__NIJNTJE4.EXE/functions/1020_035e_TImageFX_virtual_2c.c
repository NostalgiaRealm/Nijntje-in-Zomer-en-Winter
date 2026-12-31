
/* ==== TImageFX_virtual_2c @ 1020:035e ==== 
 * signature: undefined4 * __stdcall16far TImageFX_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:035e-1020:04b8
 */

undefined4 * __stdcall16far
TImageFX_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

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
  uVar5 = TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  *(int *)(puVar1 + 0x31) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xc6) = (int)((ulong)uVar5 >> 0x10);
  *(undefined1 *)((int)puVar1 + 0xd6) = 0;
  *(undefined1 *)(puVar1 + 0x32) = 0;
  *(undefined1 *)((int)puVar1 + 0xc9) = 5;
  *(undefined2 *)((int)puVar1 + 0xca) = 5;
  FUN_1020_0598(param_1,'\0');
  uVar5 = FUN_1048_1276(&UNK_1048_0411,'\x01');
  *(undefined2 *)((int)puVar1 + 0x97) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0x99) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)((int)puVar1 + 0x97) >> 0x10);
  iVar2 = (int)*(undefined4 *)((int)puVar1 + 0x97);
  *(undefined2 *)(iVar2 + 4) = 0x574;
  *(undefined2 *)(iVar2 + 6) = 0x1020;
  *(int *)(iVar2 + 8) = (int)puVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1048_13ac(*(undefined4 *)((int)puVar1 + 0x97),0,0);
  FUN_1048_14c7(*(undefined4 *)((int)puVar1 + 0x97),5);
  uVar5 = FUN_1048_1276(&UNK_1048_0411,'\x01');
  *(undefined2 *)((int)puVar1 + 0x9b) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0x9d) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)((int)puVar1 + 0x9b) >> 0x10);
  iVar2 = (int)*(undefined4 *)((int)puVar1 + 0x9b);
  *(undefined2 *)(iVar2 + 4) = 0x574;
  *(undefined2 *)(iVar2 + 6) = 0x1020;
  *(int *)(iVar2 + 8) = (int)puVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  FUN_1048_13ac(*(undefined4 *)((int)puVar1 + 0x9b),0,0xff);
  FUN_1048_14c7(*(undefined4 *)((int)puVar1 + 0x9b),5);
  uVar5 = TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
  *(undefined2 *)((int)puVar1 + 0x9f) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xa1) = (int)((ulong)uVar5 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


