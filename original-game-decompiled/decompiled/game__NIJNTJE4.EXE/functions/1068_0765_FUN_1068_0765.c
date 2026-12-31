
/* ==== FUN_1068_0765 @ 1068:0765 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_0765(byte * param_1)
 * body: 1068:0765-1068:07b5
 */

undefined4 __stdcall16far FUN_1068_0765(byte *param_1)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_110 [256];
  byte *local_10;
  undefined1 local_c;
  int local_8;
  undefined4 local_6;
  
  local_6 = FUN_1068_37eb((int *)CONCAT22(unaff_SS,&local_8),param_1);
  if (local_8 != 0) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_110);
    local_c = 4;
    local_10 = param_1;
    FUN_1068_0810(0,(byte **)CONCAT22(unaff_SS,&local_10),0xff80,pbVar1);
    FUN_1068_041e(pbVar1);
  }
  return local_6;
}


