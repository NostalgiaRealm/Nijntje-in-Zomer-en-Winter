
/* ==== FUN_1038_3d08 @ 1038:3d08 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_3d08(undefined4 param_1)
 * body: 1038:3d08-1038:3d2a
 */

undefined4 __stdcall16far FUN_1038_3d08(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  return CONCAT22(*(undefined2 *)(iVar2 + 0x25),*(undefined2 *)(iVar2 + 0x23));
}


