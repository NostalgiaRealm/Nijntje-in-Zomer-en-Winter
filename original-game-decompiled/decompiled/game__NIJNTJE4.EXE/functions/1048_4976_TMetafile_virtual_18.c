
/* ==== TMetafile_virtual_18 @ 1048:4976 ==== 
 * signature: undefined2 __stdcall16far TMetafile_virtual_18(undefined4 param_1)
 * body: 1048:4976-1048:49c5
 */

undefined2 __stdcall16far TMetafile_virtual_18(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 local_4;
  
  local_4 = 0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xe) != 0 || *(int *)(iVar1 + 0x10) != 0) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10);
    iVar1 = (int)*(undefined4 *)(iVar1 + 0xe);
    local_4 = *(undefined2 *)(iVar1 + 10);
    if (*(int *)(iVar1 + 0xc) != 0) {
      local_4 = MULDIV(unaff_CS,*(undefined2 *)(iVar1 + 0xc),
                       *(undefined2 *)((int)DAT_1070_1082 + 0x1e));
    }
  }
  return local_4;
}


