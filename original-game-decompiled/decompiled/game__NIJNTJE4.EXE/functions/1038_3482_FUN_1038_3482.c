
/* ==== FUN_1038_3482 @ 1038:3482 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_3482(undefined4 param_1)
 * body: 1038:3482-1038:34fd
 */

undefined4 __stdcall16far FUN_1038_3482(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int local_a;
  int iStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 0;
  uVar2 = FUN_1038_343b(param_1);
  iStack_8 = (int)((ulong)uVar2 >> 0x10);
  local_a = (int)uVar2;
  while ((local_a != 0 || iStack_8 != 0 &&
         (*(int *)(local_a + 0x23) == 0 && *(int *)(local_a + 0x25) == 0))) {
    piVar1 = (int *)(local_a + 0x45);
    iStack_8 = *(int *)(local_a + 0x47);
    local_a = *piVar1;
  }
  if (local_a != 0 || iStack_8 != 0) {
    local_6 = *(undefined2 *)(local_a + 0x23);
    local_4 = *(undefined2 *)(local_a + 0x25);
  }
  return CONCAT22(local_4,local_6);
}


