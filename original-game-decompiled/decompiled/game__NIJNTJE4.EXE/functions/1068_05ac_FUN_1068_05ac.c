
/* ==== FUN_1068_05ac @ 1068:05ac ==== 
 * signature: undefined __stdcall16far FUN_1068_05ac(byte * param_1, byte * param_2)
 * body: 1068:05ac-1068:05d1
 */

void __stdcall16far FUN_1068_05ac(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)param_1;
  pbVar4 = (byte *)param_2;
  bVar1 = *param_1;
  *param_2 = bVar1;
  for (uVar2 = (uint)bVar1; uVar2 != 0; uVar2 = uVar2 - 1) {
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
      bVar1 = bVar1 - 0x20;
    }
    *pbVar4 = bVar1;
  }
  return;
}


