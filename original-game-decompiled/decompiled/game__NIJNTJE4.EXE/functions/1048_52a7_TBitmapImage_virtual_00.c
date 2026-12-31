
/* ==== TBitmapImage_virtual_00 @ 1048:52a7 ==== 
 * signature: undefined __stdcall16far TBitmapImage_virtual_00(undefined4 param_1)
 * body: 1048:52a7-1048:52ec
 */

void __stdcall16far TBitmapImage_virtual_00(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 10) != 0) {
    FUN_1048_5045(*(int *)(iVar1 + 10));
    unaff_CS = 0x13a0;
    DELETEOBJECT();
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    DELETEOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 0xc));
  }
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  return;
}


