
/* ==== TSpeedButton_virtual_2c @ 1030:2899 ==== 
 * signature: undefined4 * __stdcall16far TSpeedButton_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1030:2899-1030:2951
 */

undefined4 * __stdcall16far
TSpeedButton_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TGraphicControl_virtual_2c(param_1,'\0',param_3,param_4);
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  puVar7 = puVar2;
  (*(code *)*puVar1)(0x1050,param_1,0x19,0x19,0,0);
  *(undefined2 *)((int)puVar2 + 0x26) = 0xc2;
  uVar6 = FUN_1030_1a80(&UNK_1030_150d,'\x01');
  *(int *)(puVar2 + 0x24) = (int)uVar6;
  *(undefined2 *)((int)puVar2 + 0x92) = (int)((ulong)uVar6 >> 0x10);
  uVar5 = (undefined2)((ulong)puVar2[0x24] >> 0x10);
  iVar3 = (int)puVar2[0x24];
  *(undefined2 *)(iVar3 + 0x19) = 0x2d7e;
  *(undefined2 *)(iVar3 + 0x1b) = 0x1030;
  *(int *)(iVar3 + 0x1d) = (int)puVar2;
  *(undefined2 *)(iVar3 + 0x1f) = uVar4;
  FUN_1050_1e3e(param_1,1);
  *(undefined2 *)(puVar2 + 0x26) = 4;
  *(undefined2 *)((int)puVar2 + 0x9a) = 0xffff;
  *(undefined1 *)((int)puVar2 + 0x97) = 0;
  DAT_1070_0f68 = DAT_1070_0f68 + 1;
  if (param_2 != '\0') {
    DAT_1070_0c24 = puVar7;
  }
  return param_1;
}


