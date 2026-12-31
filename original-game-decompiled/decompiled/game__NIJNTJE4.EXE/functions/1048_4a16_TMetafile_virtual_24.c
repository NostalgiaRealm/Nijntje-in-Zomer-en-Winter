
/* ==== TMetafile_virtual_24 @ 1048:4a16 ==== 
 * signature: undefined __stdcall16far TMetafile_virtual_24(undefined4 param_1, int param_2)
 * body: 1048:4a16-1048:4a8e
 */

void __stdcall16far TMetafile_virtual_24(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xe) == 0 && *(int *)(iVar1 + 0x10) == 0) {
    FUN_1048_491d(param_1);
  }
  if (*(int *)((int)*(undefined4 *)(iVar1 + 0xe) + 0xc) != 0) {
    param_2 = MULDIV();
  }
  if (*(int *)((int)*(undefined4 *)(iVar1 + 0xe) + 10) != param_2) {
    FUN_1048_4873(param_1);
    *(int *)((int)*(undefined4 *)(iVar1 + 0xe) + 10) = param_2;
    FUN_1048_3ee8(param_1);
  }
  return;
}


