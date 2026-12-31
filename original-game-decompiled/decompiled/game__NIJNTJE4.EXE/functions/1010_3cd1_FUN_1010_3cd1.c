
/* ==== FUN_1010_3cd1 @ 1010:3cd1 ==== 
 * signature: undefined __stdcall16far FUN_1010_3cd1(undefined4 param_1, undefined4 * param_2, byte * param_3)
 * body: 1010:3cd1-1010:3d2a
 */

void __stdcall16far FUN_1010_3cd1(undefined4 param_1,undefined4 *param_2,byte *param_3)

{
  byte bVar1;
  undefined2 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 6) == -1) {
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar4 = (byte *)((int)(undefined4 *)param_2 + *(int *)(iVar5 + 4));
    pbVar6 = (byte *)param_3;
    bVar1 = *pbVar4;
    *param_3 = bVar1;
    uVar3 = (uint)bVar1;
    while( true ) {
      pbVar6 = pbVar6 + 1;
      pbVar4 = pbVar4 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      *pbVar6 = *pbVar4;
    }
  }
  else if (*(int *)(iVar5 + 6) == -2) {
    puVar2 = (undefined2 *)(*(int *)(iVar5 + 4) + (int)*param_2);
    (*(code *)*puVar2)();
  }
  else {
    (*(code *)*(undefined2 *)(iVar5 + 4))();
  }
  return;
}


