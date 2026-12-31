
/* ==== TMenuItem_virtual_24 @ 1038:2f02 ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_24(undefined4 param_1, undefined4 param_2)
 * body: 1038:2f02-1038:2f6b
 */

void __stdcall16far TMenuItem_virtual_24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint local_4;
  
  iVar1 = FUN_1038_2e66(param_1);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar5 = (undefined4 *)FUN_1038_2e93(param_1,local_4);
      uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
      uVar4 = (undefined2)((ulong)param_2 >> 0x10);
      iVar3 = (int)param_2;
      if ((*(int *)((int)(undefined4 *)puVar5 + 6) == *(int *)(iVar3 + 0x14)) &&
         (*(int *)((undefined4 *)puVar5 + 1) == *(int *)(iVar3 + 0x12))) {
        FUN_1060_404c(iVar3,uVar4,puVar5);
      }
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


