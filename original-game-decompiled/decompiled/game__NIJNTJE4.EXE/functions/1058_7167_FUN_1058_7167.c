
/* ==== FUN_1058_7167 @ 1058:7167 ==== 
 * signature: undefined __stdcall16far FUN_1058_7167(undefined4 param_1, undefined4 param_2)
 * body: 1058:7167-1058:71c8
 */

void __stdcall16far FUN_1058_7167(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte *pbVar2;
  byte local_244 [256];
  byte local_144 [258];
  byte local_42 [64];
  
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_42);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_244);
  FUN_1058_6b3a(param_1,pbVar1);
  FUN_1068_0a95(0x3f,pbVar1,pbVar2);
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_144);
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_244);
  FUN_1068_14a3(param_2,pbVar1);
  pbVar1 = FUN_1068_0a77(pbVar1,pbVar2);
  FUN_1068_0aba((char *)0xad4,(undefined2 *)&DAT_1070_1070,(char *)(byte *)pbVar1,
                (int)((ulong)pbVar1 >> 0x10));
  FUN_1058_70fb(param_1,0x10,local_42,unaff_SS,local_144,unaff_SS);
  return;
}


