
/* ==== FUN_1068_37eb @ 1068:37eb ==== 
 * signature: undefined4 __stdcall16far FUN_1068_37eb(int * param_1, byte * param_2)
 * body: 1068:37eb-1068:381b
 */

undefined4 __stdcall16far FUN_1068_37eb(int *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  uVar1 = (uint)*param_2;
  pbVar3 = (byte *)param_2;
  while ((pbVar3 = pbVar3 + 1, uVar1 != 0 && (bVar4 = *pbVar3 < 0x20, *pbVar3 == 0x20))) {
    uVar1 = uVar1 - 1;
  }
  uVar5 = FUN_1068_36f9();
  if ((bVar4) || (iVar2 = 0, uVar1 != 0)) {
    iVar2 = (int)pbVar3 - (int)(byte *)param_2;
    uVar5 = 0;
  }
  *param_1 = iVar2;
  return uVar5;
}


