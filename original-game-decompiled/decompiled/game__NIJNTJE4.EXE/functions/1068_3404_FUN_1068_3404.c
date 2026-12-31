
/* ==== FUN_1068_3404 @ 1068:3404 ==== 
 * signature: undefined __stdcall16far FUN_1068_3404(byte * param_1, byte * param_2)
 * body: 1068:3404-1068:341d
 */

void __stdcall16far FUN_1068_3404(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)param_2;
  pbVar3 = (byte *)param_1;
  bVar1 = *param_1;
  *param_2 = bVar1;
  uVar2 = (uint)bVar1;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    *pbVar4 = *pbVar3;
  }
  return;
}


