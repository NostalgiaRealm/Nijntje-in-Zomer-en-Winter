
/* ==== FUN_1060_11fa @ 1060:11fa ==== 
 * signature: byte * __stdcall16near FUN_1060_11fa(byte * param_1, byte * param_2)
 * body: 1060:11fa-1060:1218
 */

byte * FUN_1060_11fa(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  
  pbVar3 = (byte *)param_1;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar4 = (byte *)param_2;
  for (uVar2 = (uint)*param_1; pbVar3 = pbVar3 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
    *pbVar1 = *pbVar3;
  }
  pbVar4[0] = 0xd;
  pbVar4[1] = 10;
  return (byte *)CONCAT22(uVar5,pbVar4 + 2);
}


