
/* ==== FUN_1060_2281 @ 1060:2281 ==== 
 * signature: undefined __stdcall16far FUN_1060_2281(undefined4 * param_1, int param_2, int param_3)
 * body: 1060:2281-1060:22d6
 */

void __stdcall16far FUN_1060_2281(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_102 [256];
  
  if ((param_2 != 0 || param_3 != 0) &&
     (puVar1 = (undefined2 *)((int)*param_1 + 4), lVar2 = (*(code *)*puVar1)(),
     lVar2 != CONCAT22(param_3,param_2))) {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1068_07eb(0xf004,pbVar4);
    puVar3 = (undefined4 *)FUN_1068_13a3(&UNK_1060_018f,'\x01',pbVar4);
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar3);
  }
  return;
}


