
/* ==== FUN_1060_0bb1 @ 1060:0bb1 ==== 
 * signature: undefined __stdcall16near FUN_1060_0bb1(undefined2 param_1)
 * body: 1060:0bb1-1060:0bdd
 */

void FUN_1060_0bb1(undefined2 param_1)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_102 [256];
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1068_07eb(param_1,pbVar2);
  puVar1 = (undefined4 *)FUN_1068_13a3("\nEListError",'\x01',pbVar2);
  FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar1);
  return;
}


