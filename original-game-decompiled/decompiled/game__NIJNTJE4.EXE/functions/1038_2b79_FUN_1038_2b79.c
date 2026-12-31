
/* ==== FUN_1038_2b79 @ 1038:2b79 ==== 
 * signature: undefined __stdcall16far FUN_1038_2b79(undefined4 param_1, undefined4 param_2)
 * body: 1038:2b79-1038:2b9c
 */

void __stdcall16far FUN_1038_2b79(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [256];
  
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1038_206f(*(uint *)((int)param_1 + 0x2f),pbVar1);
  FUN_1060_48bf(param_2,pbVar1);
  return;
}


