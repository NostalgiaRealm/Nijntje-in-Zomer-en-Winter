
/* ==== FUN_1038_3d2b @ 1038:3d2b ==== 
 * signature: undefined __stdcall16far FUN_1038_3d2b(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1038:3d2b-1038:3d46
 */

void __stdcall16far FUN_1038_3d2b(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  *(undefined2 *)(iVar2 + 0x23) = param_2;
  *(undefined2 *)(iVar2 + 0x25) = param_3;
  return;
}


