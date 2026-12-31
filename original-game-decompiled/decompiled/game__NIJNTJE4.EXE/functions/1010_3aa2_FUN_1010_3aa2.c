
/* ==== FUN_1010_3aa2 @ 1010:3aa2 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_3aa2(uint * param_1, undefined4 param_2)
 * body: 1010:3aa2-1010:3b0f
 */

undefined4 __stdcall16far FUN_1010_3aa2(uint *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  uint *puVar9;
  bool bVar10;
  
  do {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    iVar1 = (uint)*(byte *)((int)param_2 + 1) + (int)param_2;
    iVar4 = *(int *)((uint)*(byte *)(iVar1 + 0xc) + iVar1 + 2 + 0xb);
    if (iVar4 != 0) {
      iVar2 = (uint)*(byte *)(iVar1 + 0xc) + iVar1 + 2 + 0xd;
      do {
        uVar6 = *(uint *)(iVar2 + 0x18) & 0xdfff;
        if (uVar6 == (*param_1 & 0xdfff)) {
          pbVar8 = (byte *)(iVar2 + 0x18);
          puVar9 = (uint *)param_1;
          uVar3 = *param_1 & 0xff;
          do {
            pbVar8 = pbVar8 + 1;
            puVar9 = (uint *)((int)puVar9 + 1);
            bVar7 = *pbVar8 ^ (byte)*puVar9;
            uVar6 = CONCAT11(bVar7,(char)uVar6) & 0xdfff;
            bVar10 = (bVar7 & 0xdf) == 0;
            if (!bVar10) break;
            uVar3 = uVar3 - 1;
            bVar10 = uVar3 == 0;
          } while (!bVar10);
          if (bVar10) goto LAB_1010_3b0b;
        }
        iVar2 = (uVar6 & 0xff) + iVar2 + 0x19;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    param_2 = *(long *)(iVar1 + 6);
  } while (param_2 != 0);
  iVar2 = 0;
  uVar5 = 0;
LAB_1010_3b0b:
  return CONCAT22(uVar5,iVar2);
}


