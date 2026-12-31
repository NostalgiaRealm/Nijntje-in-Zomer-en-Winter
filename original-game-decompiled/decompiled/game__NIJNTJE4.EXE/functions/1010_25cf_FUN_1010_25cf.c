
/* ==== FUN_1010_25cf @ 1010:25cf ==== 
 * signature: ulong __stdcall16far FUN_1010_25cf(undefined4 param_1, uint param_2, undefined2 param_3, byte * param_4, byte * param_5)
 * body: 1010:25cf-1010:2687
 */

ulong __stdcall16far
FUN_1010_25cf(undefined4 param_1,uint param_2,undefined2 param_3,byte *param_4,byte *param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte local_406 [256];
  byte local_306 [256];
  byte local_206 [256];
  byte local_106 [256];
  undefined2 local_6;
  
  local_6 = 0x25da;
  FUN_1068_288e();
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_206);
  FUN_1010_2492(param_1,(byte *)0x106825c9,param_4,param_5,pbVar3);
  FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_106),pbVar3);
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_206);
  FUN_1068_3442(2,1,(byte *)CONCAT22(unaff_SS,local_106),pbVar3);
  iVar1 = FUN_1068_0627((byte *)0x106825ca,pbVar3);
  if (iVar1 == 0) {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_406);
    FUN_1068_3404((byte *)0x106825cd,pbVar4);
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_306);
    FUN_1068_3442(0xff,3,(byte *)CONCAT22(unaff_SS,local_106),pbVar3);
    FUN_1068_3483(pbVar3,pbVar4);
    FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_106),pbVar4);
  }
  uVar2 = FUN_1068_07b6(param_2,param_3,(byte *)CONCAT22(unaff_SS,local_106));
  return uVar2;
}


