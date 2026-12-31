
/* ==== FUN_1020_2e99 @ 1020:2e99 ==== 
 * signature: undefined __stdcall16near FUN_1020_2e99(undefined2 param_1)
 * body: 1020:2e99-1020:2ed0
 */

void FUN_1020_2e99(undefined2 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2ea4;
  FUN_1068_288e();
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1068_07eb(param_1,pbVar2);
  puVar1 = (undefined4 *)FUN_1068_13a3(&UNK_1020_2dd0,'\x01',pbVar2);
  FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar1);
  return;
}


