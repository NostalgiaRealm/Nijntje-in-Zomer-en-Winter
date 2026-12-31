
/* ==== FUN_1038_2ddb @ 1038:2ddb ==== 
 * signature: undefined __stdcall16far FUN_1038_2ddb(undefined4 param_1, char param_2)
 * body: 1038:2ddb-1038:2e00
 */

void __stdcall16far FUN_1038_2ddb(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x20) != param_2) {
    *(char *)((int)param_1 + 0x20) = param_2;
    FUN_1068_3a3e();
  }
  return;
}


