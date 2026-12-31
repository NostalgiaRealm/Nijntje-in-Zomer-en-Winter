
/* ==== FUN_1038_2db5 @ 1038:2db5 ==== 
 * signature: undefined __stdcall16far FUN_1038_2db5(undefined4 param_1, char param_2)
 * body: 1038:2db5-1038:2dda
 */

void __stdcall16far FUN_1038_2db5(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x1f) != param_2) {
    *(char *)((int)param_1 + 0x1f) = param_2;
    FUN_1068_3a3e();
  }
  return;
}


