
/* ==== FUN_1068_354d @ 1068:354d ==== 
 * signature: undefined __stdcall16far FUN_1068_354d(uint param_1, byte param_2, byte * param_3, byte * param_4)
 * body: 1068:354d-1068:35ab
 */

void __stdcall16far FUN_1068_354d(uint param_1,byte param_2,byte *param_3,byte *param_4)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_202 [256];
  byte local_102 [256];
  
  if ((int)param_1 < 1) {
    param_1 = 1;
  }
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1068_3442(param_1 - 1,1,param_3,pbVar2);
  FUN_1068_3483(param_4,pbVar2);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1068_3442(0xff,param_1,param_3,pbVar1);
  FUN_1068_3483(pbVar1,pbVar2);
  FUN_1068_341e(param_2,param_3,pbVar2);
  return;
}


