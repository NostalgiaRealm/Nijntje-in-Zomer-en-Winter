
/* ==== FUN_1038_2a3c @ 1038:2a3c ==== 
 * signature: undefined __stdcall16far FUN_1038_2a3c(undefined4 param_1, undefined4 param_2)
 * body: 1038:2a3c-1038:2a63
 */

void __stdcall16far FUN_1038_2a3c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_102 [256];
  
  pbVar2 = local_102;
  FUN_1060_3c96(param_2,(byte *)CONCAT22(unaff_SS,pbVar2));
  uVar1 = FUN_1038_22f9((byte *)CONCAT22(unaff_SS,pbVar2));
  FUN_1038_2ec8(param_1,uVar1);
  return;
}


