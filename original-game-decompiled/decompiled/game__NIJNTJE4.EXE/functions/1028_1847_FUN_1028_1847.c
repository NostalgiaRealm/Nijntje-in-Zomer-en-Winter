
/* ==== FUN_1028_1847 @ 1028:1847 ==== 
 * signature: undefined __stdcall16far FUN_1028_1847(undefined4 param_1)
 * body: 1028:1847-1028:1889
 */

void __stdcall16far FUN_1028_1847(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1852;
  FUN_1068_288e();
  if (*(char *)((int)param_1 + 0x19e) == '\0') {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1068_07eb(0xf0b0,pbVar2);
    puVar1 = (undefined4 *)FUN_1068_13a3(&UNK_1028_01aa,'\x01',pbVar2);
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar1);
  }
  return;
}


