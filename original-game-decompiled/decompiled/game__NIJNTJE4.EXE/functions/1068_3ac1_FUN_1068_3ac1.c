
/* ==== FUN_1068_3ac1 @ 1068:3ac1 ==== 
 * signature: undefined __stdcall16far FUN_1068_3ac1(undefined4 param_1, byte * param_2)
 * body: 1068:3ac1-1068:3adb
 */

void __stdcall16far FUN_1068_3ac1(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar2 = (byte *)*(undefined2 *)((int)param_1 + -0x18);
  pbVar4 = (byte *)param_2;
  bVar1 = *pbVar2;
  *param_2 = bVar1;
  uVar3 = (uint)bVar1;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    pbVar2 = pbVar2 + 1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    *pbVar4 = *pbVar2;
  }
  return;
}


