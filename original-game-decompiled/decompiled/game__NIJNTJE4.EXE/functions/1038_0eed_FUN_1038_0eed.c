
/* ==== FUN_1038_0eed @ 1038:0eed ==== 
 * signature: undefined __stdcall16far FUN_1038_0eed(int param_1)
 * body: 1038:0eed-1038:0f36
 */

void __stdcall16far FUN_1038_0eed(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 in_stack_0000000e;
  undefined4 in_stack_00000012;
  
  FUN_1048_14c7(*(undefined4 *)((int)in_stack_00000012 + 0xb),1);
  uVar2 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  iVar1 = (int)in_stack_0000000e;
  *(int *)(iVar1 + 6) = *(int *)(iVar1 + 6) + -1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  uVar3 = 0x1048;
  while (0 < param_1) {
    param_1 = param_1 + -1;
    FUN_1038_0e08((int)&stack0xfffe);
    INFLATERECT(uVar3,0xffff,0xffff,iVar1);
    uVar3 = 0x13a0;
  }
  *(int *)(iVar1 + 6) = *(int *)(iVar1 + 6) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return;
}


