
/* ==== TImage_virtual_2c @ 1038:1030 ==== 
 * signature: undefined4 * __stdcall16far TImage_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:1030-1038:10bc
 */

undefined4 * __stdcall16far
TImage_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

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
  TGraphicControl_virtual_2c(param_1,'\0',param_3,param_4);
  uVar5 = FUN_1068_3924(0x6c6,0x1048,'\x01');
  *(undefined2 *)((int)puVar1 + 0x8e) = (int)uVar5;
  *(int *)(puVar1 + 0x24) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)((int)puVar1 + 0x8e) >> 0x10);
  iVar2 = (int)*(undefined4 *)((int)puVar1 + 0x8e);
  *(undefined2 *)(iVar2 + 8) = 0x1313;
  *(undefined2 *)(iVar2 + 10) = 0x1038;
  *(int *)(iVar2 + 0xc) = (int)puVar1;
  *(undefined2 *)(iVar2 + 0xe) = uVar3;
  FUN_1050_17e1(param_1);
  FUN_1050_17bf(param_1);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


