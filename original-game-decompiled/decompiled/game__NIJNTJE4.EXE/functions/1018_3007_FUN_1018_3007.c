
/* ==== FUN_1018_3007 @ 1018:3007 ==== 
 * signature: undefined __stdcall16far FUN_1018_3007(undefined4 param_1)
 * body: 1018:3007-1018:3045
 */

void __stdcall16far FUN_1018_3007(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1048_1f43(*(undefined4 *)(iVar2 + 0xd8));
  iVar1 = FUN_1048_1ef8((undefined4 *)*(undefined4 *)(iVar2 + 0xd8),&UNK_1048_3005);
  *(int *)(iVar2 + 0xdc) = iVar1 + 6;
  return;
}


