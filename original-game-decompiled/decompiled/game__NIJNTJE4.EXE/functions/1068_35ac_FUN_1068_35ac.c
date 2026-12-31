
/* ==== FUN_1068_35ac @ 1068:35ac ==== 
 * signature: undefined __stdcall16far FUN_1068_35ac(int param_1, int param_2, byte * param_3)
 * body: 1068:35ac-1068:361a
 */

void __stdcall16far FUN_1068_35ac(int param_1,int param_2,byte *param_3)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_202 [256];
  byte local_102 [256];
  
  if (((0 < param_1) && (0 < param_2)) && (param_2 < 0x100)) {
    if (0xff < param_1) {
      param_1 = 0xff;
    }
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1068_3442(param_2 - 1,1,param_3,pbVar2);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1068_3442(0xff,param_2 + param_1,param_3,pbVar1);
    FUN_1068_3483(pbVar1,pbVar2);
    FUN_1068_341e(0xff,param_3,pbVar2);
  }
  return;
}


