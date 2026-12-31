
/* ==== FUN_1060_3f65 @ 1060:3f65 ==== 
 * signature: undefined __stdcall16far FUN_1060_3f65(undefined4 param_1, uint param_2, int param_3, undefined1 * param_4)
 * body: 1060:3f65-1060:3fd4
 */

void __stdcall16far FUN_1060_3f65(undefined4 param_1,uint param_2,int param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  int iVar10;
  bool bVar11;
  
  while (param_2 != 0 || param_3 != 0) {
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    iVar7 = (int)param_1;
    uVar4 = *(uint *)(iVar7 + 0xc) - *(uint *)(iVar7 + 0xe);
    if (*(uint *)(iVar7 + 0xc) < *(uint *)(iVar7 + 0xe) || uVar4 == 0) {
      FUN_1060_3fd5(param_1);
      uVar4 = *(uint *)(iVar7 + 0xc);
    }
    if ((param_3 == 0) && (param_2 <= uVar4)) {
      uVar4 = param_2;
    }
    puVar6 = (undefined1 *)param_4;
    uVar5 = -(int)(undefined1 *)param_4;
    if ((uVar5 != 0) && (uVar5 <= uVar4)) {
      uVar4 = uVar5;
    }
    bVar11 = param_2 < uVar4;
    param_2 = param_2 - uVar4;
    param_3 = param_3 - (uint)bVar11;
    iVar10 = *(int *)(iVar7 + 0xe);
    *(int *)(iVar7 + 0xe) = *(int *)(iVar7 + 0xe) + uVar4;
    uVar3 = *(undefined4 *)(iVar7 + 8);
    puVar8 = (undefined1 *)((int)uVar3 + iVar10);
    iVar10 = (int)((ulong)param_4 >> 0x10);
    iVar7 = iVar10;
    if (CARRY2((uint)(undefined1 *)param_4,uVar4)) {
      iVar7 = iVar10 + 0x80;
    }
    param_4 = (undefined1 *)CONCAT22(iVar7,(undefined1 *)param_4 + uVar4);
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
  }
  return;
}


