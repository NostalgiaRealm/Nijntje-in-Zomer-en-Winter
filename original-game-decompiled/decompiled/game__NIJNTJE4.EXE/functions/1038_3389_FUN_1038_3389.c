
/* ==== FUN_1038_3389 @ 1038:3389 ==== 
 * signature: undefined1 __stdcall16near FUN_1038_3389(int param_1, undefined4 param_2)
 * body: 1038:3389-1038:33ec;1038:33ef-1038:343a
 */

undefined1 FUN_1038_3389(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  uint local_6;
  undefined1 local_3;
  
  local_3 = 0;
  if ((((*(char *)(param_1 + 10) == '\0') &&
       (*(int *)(param_1 + 0xc) == *(int *)((int)param_2 + 0x43))) ||
      ((*(char *)(param_1 + 10) == '\x01' &&
       (*(int *)(param_1 + 0xc) == *(int *)((int)param_2 + 0x21))))) ||
     ((*(char *)(param_1 + 10) == '\x02' &&
      (*(int *)(param_1 + 0xc) == *(int *)((int)param_2 + 0x2f))))) {
    *(int *)(param_1 + -8) = (int)param_2;
    *(undefined2 *)(param_1 + -6) = param_2._2_2_;
    local_3 = 1;
  }
  else {
    iVar2 = FUN_1038_2e66(param_2);
    if (iVar2 - 1U < 0x8000) {
      local_6 = 0;
      while( true ) {
        uVar3 = FUN_1038_2e93(param_2,local_6);
        cVar1 = FUN_1038_3389(param_1,uVar3);
        if (cVar1 != '\0') break;
        if (local_6 == iVar2 - 1U) {
          return 0;
        }
        local_6 = local_6 + 1;
      }
      local_3 = 1;
    }
  }
  return local_3;
}


