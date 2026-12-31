
/* ==== FUN_1068_13a3 @ 1068:13a3 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_13a3(undefined4 param_1, char param_2, byte * param_3)
 * body: 1068:13a3-1068:13df
 */

undefined4 __stdcall16far FUN_1068_13a3(undefined4 param_1,char param_2,byte *param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  pbVar2 = FUN_1068_04fb(param_3);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (byte *)pbVar2;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)pbVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


