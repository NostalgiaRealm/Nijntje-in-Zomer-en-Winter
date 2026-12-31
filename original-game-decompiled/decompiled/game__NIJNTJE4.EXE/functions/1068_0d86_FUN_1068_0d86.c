
/* ==== FUN_1068_0d86 @ 1068:0d86 ==== 
 * signature: undefined __stdcall16far FUN_1068_0d86(byte * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined1 * param_6)
 * body: 1068:0d86-1068:0dc2
 */

void __stdcall16far
FUN_1068_0d86(byte *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined1 *param_6)

{
  undefined1 uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_102 [256];
  
  pbVar2 = FUN_1068_0a77(param_1,(byte *)CONCAT22(unaff_SS,local_102));
  uVar1 = GETPROFILESTRING((undefined2 *)&DAT_1070_1068,0xff,(undefined1 *)param_6 + 1,
                           (int)((ulong)param_6 >> 0x10),(byte *)pbVar2,(int)((ulong)pbVar2 >> 0x10)
                           ,param_2,param_3,param_4);
  *param_6 = uVar1;
  return;
}


