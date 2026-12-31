
/* ==== FUN_1038_2b9d @ 1038:2b9d ==== 
 * signature: undefined2 __stdcall16far FUN_1038_2b9d(undefined4 param_1)
 * body: 1038:2b9d-1038:2c27
 */

undefined2 __stdcall16far FUN_1038_2b9d(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  byte *pbVar6;
  byte local_106 [260];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x21) == 0) {
    iVar1 = FUN_1068_3c29(0x1ec7,0x1038,
                          CONCAT22(*(undefined2 *)(iVar3 + 6),*(undefined2 *)(iVar3 + 4)));
    if ((char)iVar1 == '\0') {
      uVar2 = CREATEMENU((undefined2 *)&DAT_1070_1068);
      *(undefined2 *)(iVar3 + 0x21) = uVar2;
    }
    else {
      uVar2 = CREATEPOPUPMENU((undefined2 *)&DAT_1070_1068);
      *(undefined2 *)(iVar3 + 0x21) = uVar2;
    }
    if (*(int *)(iVar3 + 0x21) == 0) {
      pbVar6 = local_106;
      FUN_1068_07eb(0xf020,(byte *)CONCAT22(unaff_SS,pbVar6));
      puVar5 = (undefined4 *)FUN_1068_13a3(&UNK_1038_1b23,'\x01',(byte *)CONCAT22(unaff_SS,pbVar6));
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar5);
    }
    FUN_1038_2a19(param_1);
  }
  return *(undefined2 *)(iVar3 + 0x21);
}


