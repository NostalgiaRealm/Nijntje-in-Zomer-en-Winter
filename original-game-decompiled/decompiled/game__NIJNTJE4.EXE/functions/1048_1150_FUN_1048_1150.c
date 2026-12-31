
/* ==== FUN_1048_1150 @ 1048:1150 ==== 
 * signature: undefined __stdcall16far FUN_1048_1150(undefined4 param_1, byte * param_2)
 * body: 1048:1150-1048:119d
 */

void __stdcall16far FUN_1048_1150(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte local_28 [6];
  byte local_22 [32];
  
  if (*param_2 != 0) {
    FUN_1048_0f9a(param_1,(undefined2 *)CONCAT22(unaff_SS,local_28));
    FUN_1068_38cc(0,0x20,(byte *)CONCAT22(unaff_SS,local_22));
    FUN_1068_341e(0x1f,(byte *)CONCAT22(unaff_SS,local_22),param_2);
    FUN_1048_0fc2((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_28));
  }
  return;
}


