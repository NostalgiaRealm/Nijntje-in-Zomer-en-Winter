
/* ==== TBitmap_virtual_24 @ 1048:6123 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_24(undefined4 param_1, int param_2)
 * body: 1048:6123-1048:6168
 */

void __stdcall16far TBitmap_virtual_24(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (*(int *)(iVar2 + 0x10) != param_2) {
    FUN_1048_5746(param_1,*(undefined1 *)(iVar2 + 0x12),param_2,*(int *)(iVar2 + 0xe),
                  *(int *)(iVar2 + 0xc),*(int *)(iVar2 + 10));
    FUN_1048_3ee8(param_1);
  }
  return;
}


