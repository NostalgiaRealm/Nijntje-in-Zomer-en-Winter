
/* ==== FUN_1028_20fc @ 1028:20fc ==== 
 * signature: undefined __stdcall16far FUN_1028_20fc(undefined4 * param_1)
 * body: 1028:20fc-1028:2170
 */

void __stdcall16far FUN_1028_20fc(undefined4 *param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2107;
  FUN_1068_288e();
  if (*(char *)((int)(undefined4 *)param_1 + 0x19e) == '\0') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1068_07eb(0xf0b0,pbVar3);
    puVar1 = (undefined4 *)FUN_1068_13a3(&UNK_1028_01aa,'\x01',pbVar3);
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar1);
  }
  uVar2 = FUN_1028_3183(param_1);
  if ((char)uVar2 == '\x02') {
    FUN_1028_2171(param_1);
  }
  else {
    uVar2 = FUN_1028_3183(param_1);
    if ((char)uVar2 == '\x05') {
      FUN_1028_224b(param_1);
    }
  }
  return;
}


