
/* ==== FUN_1048_6169 @ 1048:6169 ==== 
 * signature: undefined __stdcall16far FUN_1048_6169(undefined4 param_1, char param_2)
 * body: 1048:6169-1048:61ae
 */

void __stdcall16far FUN_1048_6169(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (param_2 != *(char *)(iVar2 + 0x12)) {
    FUN_1048_5746(param_1,param_2,*(int *)(iVar2 + 0x10),*(int *)(iVar2 + 0xe),*(int *)(iVar2 + 0xc)
                  ,*(int *)(iVar2 + 10));
    FUN_1048_3ee8(param_1);
  }
  return;
}


