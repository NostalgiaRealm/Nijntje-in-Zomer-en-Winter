
/* ==== FUN_1030_13e1 @ 1030:13e1 ==== 
 * signature: undefined4 __stdcall16near FUN_1030_13e1(char param_1)
 * body: 1030:13e1-1030:146c
 */

undefined4 FUN_1030_13e1(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 * 4 + 0xf34) == 0 && *(int *)(param_1 * 4 + 0xf36) == 0) {
    uVar2 = TBitmap_virtual_0c(&UNK_1048_083f,'\x01');
    *(undefined2 *)(param_1 * 4 + 0xf34) = (int)uVar2;
    *(undefined2 *)(param_1 * 4 + 0xf36) = (int)((ulong)uVar2 >> 0x10);
    iVar1 = LOADBITMAP(0x1048,*(undefined2 *)(param_1 * 4 + 0x29c),
                       *(undefined2 *)(param_1 * 4 + 0x29e));
    FUN_1048_6047(*(undefined4 *)(param_1 * 4 + 0xf34),iVar1);
  }
  return CONCAT22(*(undefined2 *)(param_1 * 4 + 0xf36),*(undefined2 *)(param_1 * 4 + 0xf34));
}


