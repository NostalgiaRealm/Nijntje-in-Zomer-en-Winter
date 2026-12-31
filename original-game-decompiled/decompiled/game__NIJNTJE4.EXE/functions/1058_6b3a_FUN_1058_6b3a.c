
/* ==== FUN_1058_6b3a @ 1058:6b3a ==== 
 * signature: undefined __stdcall16far FUN_1058_6b3a(undefined4 param_1, byte * param_2)
 * body: 1058:6b3a-1058:6b93
 */

void __stdcall16far FUN_1058_6b3a(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_202 [256];
  byte local_102 [256];
  
  if (DAT_1070_0c42 == 0) {
    FUN_1068_341e(0xff,param_2,(byte *)*(undefined4 *)((int)param_1 + 0x4b));
  }
  else {
    GETWINDOWTEXT();
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1068_0b99((byte *)CONCAT22(unaff_SS,local_102),pbVar1);
    FUN_1068_341e(0xff,param_2,pbVar1);
  }
  return;
}


