
/* ==== FUN_1068_0b99 @ 1068:0b99 ==== 
 * signature: undefined __stdcall16far FUN_1068_0b99(byte * param_1, byte * param_2)
 * body: 1068:0b99-1068:0bb9
 */

void __stdcall16far FUN_1068_0b99(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  iVar2 = 0x100;
  pbVar4 = pbVar3;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (*pbVar1 != 0);
  pbVar4 = (byte *)param_2;
  *param_2 = ~(byte)iVar2;
  for (iVar2 = CONCAT11((char)((uint)iVar2 >> 8),~(byte)iVar2); pbVar4 = pbVar4 + 1, iVar2 != 0;
      iVar2 = iVar2 + -1) {
    pbVar1 = pbVar3;
    pbVar3 = pbVar3 + 1;
    *pbVar4 = *pbVar1;
  }
  return;
}


