
/* ==== TMetafile_virtual_14 @ 1048:4958 ==== 
 * signature: uint __stdcall16far TMetafile_virtual_14(undefined4 param_1)
 * body: 1048:4958-1048:4975
 */

uint __stdcall16far TMetafile_virtual_14(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(uint *)((int)param_1 + 0xe) | *(uint *)((int)param_1 + 0x10);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


