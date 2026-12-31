
/* ==== FUN_1050_1d8c @ 1050:1d8c ==== 
 * signature: undefined2 __stdcall16far FUN_1050_1d8c(undefined4 * param_1, byte * param_2)
 * body: 1050:1d8c-1050:1dcb
 */

undefined2 __stdcall16far FUN_1050_1d8c(undefined4 *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 in_ZF;
  undefined4 uVar2;
  byte *pbVar3;
  byte local_202 [256];
  byte local_102 [256];
  
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1050_1d53(param_1,pbVar3);
  uVar1 = FUN_1068_34f5(param_2,pbVar3);
  if (!(bool)in_ZF) {
    FUN_1068_0a77(param_2,(byte *)CONCAT22(unaff_SS,local_102));
    uVar2 = FUN_1050_1d25(param_1);
    uVar1 = (undefined2)uVar2;
  }
  return uVar1;
}


