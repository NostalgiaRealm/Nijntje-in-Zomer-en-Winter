
/* ==== FUN_1068_07b6 @ 1068:07b6 ==== 
 * signature: ulong __stdcall16far FUN_1068_07b6(uint param_1, undefined2 param_2, byte * param_3)
 * body: 1068:07b6-1068:07ea
 */

ulong __stdcall16far FUN_1068_07b6(uint param_1,undefined2 param_2,byte *param_3)

{
  undefined2 unaff_SS;
  ulong uVar1;
  int local_8 [3];
  
  uVar1 = FUN_1068_37eb((int *)CONCAT22(unaff_SS,local_8),param_3);
  if (local_8[0] != 0) {
    uVar1 = CONCAT22(param_2,param_1);
  }
  return uVar1;
}


