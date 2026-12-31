
/* ==== TForm_virtual_2c @ 1058:24ba ==== 
 * signature: undefined4 __stdcall16far TForm_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1058:24ba-1058:253e
 */

undefined4 __stdcall16far
TForm_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 extraout_DX;
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte local_102 [256];
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  iVar3 = (int)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  FUN_1058_25c2(param_1,'\0',param_3,param_4);
  puVar4 = (undefined *)FUN_1068_3ab1((undefined2 *)param_1);
  if (puVar4 != &UNK_1058_04c6) {
    *(byte *)((int)puVar2 + 0xf5) = *(byte *)((int)puVar2 + 0xf5) | 1;
    DAT_1070_0c24 = (undefined4 *)&stack0xfeee;
    pbVar6 = local_102;
    FUN_1068_3ac1(*param_1,(byte *)CONCAT22(unaff_SS,pbVar6));
    uVar1 = extraout_DX;
    FUN_1060_0a47(puVar2,iVar3,(byte *)CONCAT22(unaff_SS,pbVar6));
    DAT_1070_0c24 = (undefined4 *)param_1;
    *(byte *)((int)puVar2 + 0xf5) = *(byte *)((int)puVar2 + 0xf5) & 0xfe;
    return CONCAT22(uVar1,0x2549);
  }
  uVar5 = FUN_1058_25ab();
  return uVar5;
}


