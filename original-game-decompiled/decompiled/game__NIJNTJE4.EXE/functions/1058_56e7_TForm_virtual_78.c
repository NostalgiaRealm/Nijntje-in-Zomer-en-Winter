
/* ==== TForm_virtual_78 @ 1058:56e7 ==== 
 * signature: undefined __stdcall16far TForm_virtual_78(undefined4 * param_1)
 * body: 1058:56e7-1058:5736
 */

void __stdcall16far TForm_virtual_78(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(char *)((int)puVar1 + 0xf1) == '\0') {
    if ((*(char *)((int)puVar1 + 0x29) == '\0') || (*(char *)((int)puVar1 + 0x2a) == '\0')) {
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
      FUN_1068_07eb(0xf029,pbVar4);
      puVar3 = (undefined4 *)FUN_1068_13a3(&UNK_1050_0052,'\x01',pbVar4);
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar3);
    }
    FUN_1058_438a(param_1);
  }
  return;
}


