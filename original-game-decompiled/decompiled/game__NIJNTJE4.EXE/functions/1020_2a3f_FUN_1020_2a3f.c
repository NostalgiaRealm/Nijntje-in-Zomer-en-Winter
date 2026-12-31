
/* ==== FUN_1020_2a3f @ 1020:2a3f ==== 
 * signature: undefined __stdcall16far FUN_1020_2a3f(int param_1, byte * param_2)
 * body: 1020:2a3f-1020:2a6c
 */

void __stdcall16far FUN_1020_2a3f(int param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2a4a;
  FUN_1068_288e();
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1018_3892(param_1,pbVar1);
  FUN_1068_341e(0xff,param_2,pbVar1);
  return;
}


