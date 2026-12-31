
/* ==== FUN_1010_2688 @ 1010:2688 ==== 
 * signature: undefined __stdcall16far FUN_1010_2688(undefined4 param_1, undefined2 param_2, undefined2 param_3, byte * param_4, byte * param_5)
 * body: 1010:2688-1010:26bf
 */

void __stdcall16far
FUN_1010_2688(undefined4 param_1,undefined2 param_2,undefined2 param_3,byte *param_4,byte *param_5)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2693;
  FUN_1068_288e();
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1068_0734();
  FUN_1010_2516(param_1,pbVar1,param_4,param_5);
  return;
}


