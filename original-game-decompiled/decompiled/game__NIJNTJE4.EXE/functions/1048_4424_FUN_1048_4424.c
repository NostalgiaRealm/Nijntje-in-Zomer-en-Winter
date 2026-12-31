
/* ==== FUN_1048_4424 @ 1048:4424 ==== 
 * signature: undefined1 __stdcall16far FUN_1048_4424(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1048:4424-1048:4454;1048:4457-1048:4474
 */

undefined1 __stdcall16far FUN_1048_4424(undefined2 param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  int local_8;
  int iStack_6;
  
  local_8 = DAT_1070_06f8;
  iStack_6 = DAT_1070_06fa;
  while( true ) {
    if (local_8 == 0 && iStack_6 == 0) {
      return 0;
    }
    if (param_3 == *(int *)(local_8 + 4)) break;
    piVar1 = (int *)(local_8 + 6);
    iStack_6 = *(int *)(local_8 + 8);
    local_8 = *piVar1;
  }
  return 1;
}


