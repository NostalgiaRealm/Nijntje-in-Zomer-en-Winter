
/* ==== TBitmap_virtual_14 @ 1048:5926 ==== 
 * signature: uint __stdcall16far TBitmap_virtual_14(undefined4 param_1)
 * body: 1048:5926-1048:5951
 */

uint __stdcall16far TBitmap_virtual_14(undefined4 param_1)

{
  undefined4 uVar1;
  uint in_AX;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if ((*(int *)(iVar3 + 10) == 0) &&
     (in_AX = *(uint *)(iVar3 + 6) | *(uint *)(iVar3 + 8), in_AX == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = in_AX & 0xff00;
  }
  return uVar2;
}


