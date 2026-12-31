
/* ==== FUN_1048_2229 @ 1048:2229 ==== 
 * signature: undefined __stdcall16far FUN_1048_2229(undefined4 param_1)
 * body: 1048:2229-1048:2266
 */

void __stdcall16far FUN_1048_2229(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = FUN_1048_1016(*(undefined4 *)((int)param_1 + 7));
  SELECTOBJECT(0x1048,uVar1);
  uVar4 = *(undefined4 *)((int)param_1 + 7);
  uVar1 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  uVar4 = FUN_1048_0ca5(*(undefined2 *)(iVar2 + 0x10),*(int *)(iVar2 + 0x12));
  SETTEXTCOLOR(0x1048,uVar4);
  return;
}


