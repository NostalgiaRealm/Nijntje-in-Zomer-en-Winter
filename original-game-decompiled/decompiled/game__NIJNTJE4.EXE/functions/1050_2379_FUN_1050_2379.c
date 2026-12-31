
/* ==== FUN_1050_2379 @ 1050:2379 ==== 
 * signature: undefined __stdcall16far FUN_1050_2379(undefined4 * param_1, char param_2)
 * body: 1050:2379-1050:2411
 */

void __stdcall16far FUN_1050_2379(undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  byte *pbVar3;
  byte local_106 [256];
  undefined4 local_6;
  
  iVar1 = FUN_1068_3c29(0x4c6,(undefined4 *)&DAT_1070_1058,param_1);
  if ((char)iVar1 != '\0') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1068_07eb(0xf046,pbVar3);
    puVar2 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0052,'\x01',pbVar3);
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar2);
  }
  if (DAT_1070_1066 == 0 && DAT_1070_1068 == 0) {
    if ((*(byte *)((undefined4 *)param_1 + 10) & 1) != 0) {
      GETCURSORPOS((undefined2 *)&DAT_1070_1068,&local_6);
      local_6 = FUN_1050_1a06(param_1,(int)local_6,local_6._2_2_);
      FUN_1050_246e(param_1);
    }
    FUN_1050_0ff7(param_2,(undefined4 *)param_1,param_1._2_2_);
  }
  return;
}


