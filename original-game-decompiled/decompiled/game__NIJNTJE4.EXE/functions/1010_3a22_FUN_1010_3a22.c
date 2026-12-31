
/* ==== FUN_1010_3a22 @ 1010:3a22 ==== 
 * signature: byte * __stdcall16far FUN_1010_3a22(int param_1, undefined4 param_2)
 * body: 1010:3a22-1010:3a4d
 */

byte * __stdcall16far FUN_1010_3a22(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uVar2 = *(undefined4 *)((uint)*(byte *)((int)param_2 + 1) + (int)param_2 + 0xb);
  uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar3 = (int)uVar2;
  pbVar1 = (byte *)((uint)*(byte *)(iVar3 + 1) + iVar3 + 0xf);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    pbVar1 = pbVar1 + *pbVar1 + 1;
  }
  return (byte *)CONCAT22(uVar4,pbVar1);
}


