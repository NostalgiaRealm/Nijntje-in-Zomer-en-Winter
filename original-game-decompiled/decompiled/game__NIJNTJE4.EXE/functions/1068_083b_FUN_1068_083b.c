
/* ==== FUN_1068_083b @ 1068:083b ==== 
 * signature: undefined __stdcall16near FUN_1068_083b(byte * param_1, byte * param_2, undefined2 param_3)
 * body: 1068:083b-1068:0860
 */

void FUN_1068_083b(byte *param_1,byte *param_2,undefined2 param_3)

{
  byte *pbVar1;
  
  pbVar1 = FUN_1068_0a95(0x4f,param_1,(byte *)CONCAT22(param_3,param_2));
  Ordinal_5((undefined2 *)&DAT_1070_1068,param_2,param_3,(byte *)pbVar1,(int)((ulong)pbVar1 >> 0x10)
           );
  return;
}


