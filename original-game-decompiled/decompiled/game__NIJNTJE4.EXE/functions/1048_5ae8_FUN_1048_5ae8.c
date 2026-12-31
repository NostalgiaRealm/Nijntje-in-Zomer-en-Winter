
/* ==== FUN_1048_5ae8 @ 1048:5ae8 ==== 
 * signature: undefined __stdcall16far FUN_1048_5ae8(undefined4 param_1)
 * body: 1048:5ae8-1048:5b06
 */

void __stdcall16far FUN_1048_5ae8(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x12) != 0 || *(int *)(iVar1 + 0x14) != 0) {
    FUN_1048_5114(*(undefined4 *)(iVar1 + 0x12));
  }
  return;
}


