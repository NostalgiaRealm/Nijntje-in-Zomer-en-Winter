
/* ==== FUN_1038_2823 @ 1038:2823 ==== 
 * signature: undefined __stdcall16near FUN_1038_2823(undefined2 param_1, undefined4 param_2)
 * body: 1038:2823-1038:2875
 */

void FUN_1038_2823(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  *(undefined2 *)((int)param_2 + 0x21) = 0;
  iVar1 = FUN_1038_2e66(param_2);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar3 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)param_2 + 0x2b),local_4);
      FUN_1038_2823(param_1,uVar3);
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


