
/* ==== FUN_1068_13e0 @ 1068:13e0 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_13e0(undefined4 param_1, char param_2, undefined2 param_3)
 * body: 1068:13e0-1068:1426
 */

undefined4 __stdcall16far FUN_1068_13e0(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  undefined2 uStack_10a;
  byte local_102 [256];
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1068_07eb(param_3,pbVar2);
  pbVar2 = FUN_1068_04fb(pbVar2);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (byte *)pbVar2;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)pbVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_10a;
  }
  return param_1;
}


