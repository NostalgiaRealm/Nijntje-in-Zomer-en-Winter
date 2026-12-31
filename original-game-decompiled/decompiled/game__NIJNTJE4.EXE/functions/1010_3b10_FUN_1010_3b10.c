
/* ==== FUN_1010_3b10 @ 1010:3b10 ==== 
 * signature: undefined __stdcall16far FUN_1010_3b10(undefined2 * param_1, undefined4 param_2)
 * body: 1010:3b10-1010:3b75
 */

void __stdcall16far FUN_1010_3b10(undefined2 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined2 *)param_1;
  puVar8 = puVar7;
  for (iVar5 = *(int *)((uint)*(byte *)((int)param_2 + 1) + (int)param_2 + 10) << 1; iVar5 != 0;
      iVar5 = iVar5 + -1) {
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar1 = 0;
  }
  do {
    uVar10 = (undefined2)((ulong)param_2 >> 0x10);
    iVar5 = (uint)*(byte *)((int)param_2 + 1) + (int)param_2;
    iVar2 = *(int *)(iVar5 + 8);
    iVar3 = *(int *)(iVar5 + 6);
    param_2 = CONCAT22(iVar2,iVar3);
    iVar6 = *(int *)((uint)*(byte *)(iVar5 + 0xc) + iVar5 + 2 + 0xb);
    if (iVar6 != 0) {
      iVar5 = (uint)*(byte *)(iVar5 + 0xc) + iVar5 + 2 + 0xd;
      do {
        iVar4 = *(int *)(iVar5 + 0x16);
        if (puVar7[iVar4 * 2] == 0 && puVar7[iVar4 * 2 + 1] == 0) {
          puVar7[iVar4 * 2] = iVar5;
          puVar7[iVar4 * 2 + 1] = uVar10;
        }
        iVar5 = (uint)*(byte *)(iVar5 + 0x18) + iVar5 + 0x19;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  } while (iVar2 != 0 || iVar3 != 0);
  return;
}


