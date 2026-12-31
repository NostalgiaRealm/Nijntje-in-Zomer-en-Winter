
/* ==== FUN_1048_5952 @ 1048:5952 ==== 
 * signature: undefined4 __stdcall16far FUN_1048_5952(undefined4 param_1)
 * body: 1048:5952-1048:59e0
 */

undefined4 __stdcall16far FUN_1048_5952(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x12) == 0 && *(int *)(iVar1 + 0x14) == 0) {
    FUN_1048_5b07(param_1);
    uVar5 = FUN_1048_50a5(&UNK_1048_4fd1,'\x01',iVar1,uVar3);
    *(undefined2 *)(iVar1 + 0x12) = (int)uVar5;
    *(undefined2 *)(iVar1 + 0x14) = (int)((ulong)uVar5 >> 0x10);
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x12) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar1 + 0x12);
    *(undefined2 *)(iVar2 + 0x1b) = 0x3ee8;
    *(undefined2 *)(iVar2 + 0x1d) = 0x1048;
    *(int *)(iVar2 + 0x1f) = iVar1;
    *(undefined2 *)(iVar2 + 0x21) = uVar3;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x12) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar1 + 0x12);
    *(undefined2 *)(iVar2 + 0x23) = 0x57f1;
    *(undefined2 *)(iVar2 + 0x25) = 0x1048;
    *(int *)(iVar2 + 0x27) = iVar1;
    *(undefined2 *)(iVar2 + 0x29) = uVar3;
  }
  return CONCAT22(*(undefined2 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x12));
}


