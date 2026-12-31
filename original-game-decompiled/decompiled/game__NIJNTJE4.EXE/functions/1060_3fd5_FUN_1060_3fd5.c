
/* ==== FUN_1060_3fd5 @ 1060:3fd5 ==== 
 * signature: undefined __stdcall16far FUN_1060_3fd5(undefined4 param_1)
 * body: 1060:3fd5-1060:4003
 */

void __stdcall16far FUN_1060_3fd5(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_2281((undefined4 *)*(undefined4 *)(iVar1 + 4),*(int *)(iVar1 + 0xe),0);
  *(undefined2 *)(iVar1 + 0xe) = 0;
  return;
}


