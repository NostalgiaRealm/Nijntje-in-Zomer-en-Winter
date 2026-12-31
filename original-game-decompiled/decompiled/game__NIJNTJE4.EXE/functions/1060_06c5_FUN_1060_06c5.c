
/* ==== FUN_1060_06c5 @ 1060:06c5 ==== 
 * signature: undefined __stdcall16near FUN_1060_06c5(undefined4 param_1)
 * body: 1060:06c5-1060:0709
 */

void FUN_1060_06c5(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_10a [256];
  undefined4 local_a;
  undefined1 local_6;
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_10a);
  local_6 = 4;
  local_a = param_1;
  FUN_1068_0810(0,(undefined4 *)CONCAT22(unaff_SS,&local_a),0xf007,pbVar2);
  puVar1 = (undefined4 *)FUN_1068_13a3(&UNK_1060_01bb,'\x01',pbVar2);
  FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar1);
  return;
}


