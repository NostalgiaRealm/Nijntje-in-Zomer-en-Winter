
/* ==== FUN_1010_3a4e @ 1010:3a4e ==== 
 * signature: undefined __stdcall16far FUN_1010_3a4e(byte * param_1, undefined4 param_2)
 * body: 1010:3a4e-1010:3aa1
 */

void __stdcall16far FUN_1010_3a4e(byte *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  bool bVar8;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = *(undefined4 *)((uint)*(byte *)((int)param_2 + 1) + (int)param_2 + 0xb);
  uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  pbVar4 = (byte *)((uint)*(byte *)(iVar3 + 1) + iVar3 + 0xf);
  iVar3 = *(int *)((uint)*(byte *)(iVar3 + 1) + iVar3 + 7) + 1;
  do {
    if (*pbVar4 == *param_1) {
      uVar2 = (uint)*param_1;
      pbVar5 = pbVar4;
      pbVar6 = (byte *)param_1;
      do {
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
        bVar8 = ((*pbVar5 ^ *pbVar6) & 0xdf) == 0;
        if (!bVar8) break;
        uVar2 = uVar2 - 1;
        bVar8 = uVar2 == 0;
      } while (!bVar8);
      if (bVar8) {
        return;
      }
    }
    pbVar4 = pbVar4 + *pbVar4 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}


