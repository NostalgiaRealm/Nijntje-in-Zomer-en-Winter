
/* ==== TBitmapCanvas_virtual_14 @ 1048:517f ==== 
 * signature: undefined __stdcall16far TBitmapCanvas_virtual_14(undefined4 param_1)
 * body: 1048:517f-1048:525b
 */

void __stdcall16far TBitmapCanvas_virtual_14(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x2b) != 0 || *(int *)(iVar4 + 0x2d) != 0) {
    FUN_1048_5b07(*(undefined4 *)(iVar4 + 0x2b));
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
    FUN_1048_5045(*(int *)((int)uVar1 + 10));
    uVar7 = 0x1048;
    uVar2 = CREATECOMPATIBLEDC(0x1048,0);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
    if (*(int *)((int)uVar1 + 10) == 0) {
      *(undefined2 *)(iVar4 + 0x2f) = 0;
    }
    else {
      uVar7 = (ulong)uVar2;
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
      uVar3 = SELECTOBJECT(0x13a0,*(undefined2 *)((int)uVar1 + 10));
      *(undefined2 *)(iVar4 + 0x2f) = uVar3;
    }
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
    if (*(int *)((int)uVar1 + 0xc) == 0) {
      *(undefined2 *)(iVar4 + 0x31) = 0;
    }
    else {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x2b) + 0xe);
      uVar6 = uVar2;
      uVar3 = SELECTPALETTE(0x13a0,1,*(undefined2 *)((int)uVar1 + 0xc));
      *(undefined2 *)(iVar4 + 0x31) = uVar3;
      REALIZEPALETTE(0x13a0,uVar2,uVar6,uVar7);
    }
    FUN_1048_20e3(param_1,uVar2);
    FUN_1060_0bfa(DAT_1070_0fc4,iVar4,uVar5);
  }
  return;
}


