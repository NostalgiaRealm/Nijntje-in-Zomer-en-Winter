
/* ==== FUN_1068_0a95 @ 1068:0a95 ==== 
 * signature: byte * __stdcall16far FUN_1068_0a95(uint param_1, byte * param_2, byte * param_3)
 * body: 1068:0a95-1068:0aab
 */

byte * __stdcall16far FUN_1068_0a95(uint param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar4 = (byte *)param_3;
  pbVar3 = (byte *)param_2 + 1;
  if (*param_2 <= param_1) {
    param_1 = (uint)*param_2;
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    pbVar2 = pbVar4;
    pbVar4 = pbVar4 + 1;
    pbVar1 = pbVar3;
    pbVar3 = pbVar3 + 1;
    *pbVar2 = *pbVar1;
  }
  *pbVar4 = 0;
  return param_3;
}


