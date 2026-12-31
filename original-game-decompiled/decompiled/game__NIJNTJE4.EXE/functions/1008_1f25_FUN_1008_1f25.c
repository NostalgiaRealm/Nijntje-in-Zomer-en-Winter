
/* ==== FUN_1008_1f25 @ 1008:1f25 ==== 
 * signature: undefined __stdcall16far FUN_1008_1f25(undefined2 param_1, undefined2 param_2, int param_3, undefined1 param_4, int param_5, undefined2 param_6, byte * param_7)
 * body: 1008:1f25-1008:201b
 */

void __stdcall16far
FUN_1008_1f25(undefined2 param_1,undefined2 param_2,int param_3,undefined1 param_4,int param_5,
             undefined2 param_6,byte *param_7)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_30e [256];
  byte local_20e [256];
  byte local_10e [256];
  byte local_e [6];
  byte local_8 [2];
  undefined2 uStack_6;
  
  uStack_6 = 0x1f30;
  FUN_1068_288e();
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_10e);
  FUN_1068_0734();
  FUN_1068_341e(5,(byte *)CONCAT22(unaff_SS,local_8),pbVar1);
  if (param_5 < 10) {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_20e);
    FUN_1068_3404((byte *)0x10681f15,pbVar2);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1068_0734();
    FUN_1068_3483(pbVar1,pbVar2);
    FUN_1068_341e(5,(byte *)CONCAT22(unaff_SS,local_e),pbVar2);
  }
  else {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1068_0734();
    FUN_1068_341e(5,(byte *)CONCAT22(unaff_SS,local_e),pbVar1);
  }
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_10e);
  FUN_1068_3404(&DAT_1070_0dbc,pbVar2);
  FUN_1068_3483((byte *)0x10681f17,pbVar2);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_20e);
  FUN_1068_3520(param_4,pbVar1);
  FUN_1068_3483(pbVar1,pbVar2);
  FUN_1068_3483((byte *)CONCAT22(unaff_SS,local_8),pbVar2);
  FUN_1068_3483((byte *)CONCAT22(unaff_SS,local_e),pbVar2);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_30e);
  FUN_1068_3520(*(undefined1 *)(param_3 + 0xd6d),pbVar1);
  FUN_1068_3483(pbVar1,pbVar2);
  FUN_1068_3483((byte *)0x10681f20,pbVar2);
  FUN_1068_341e(0x4f,param_7,pbVar2);
  return;
}


