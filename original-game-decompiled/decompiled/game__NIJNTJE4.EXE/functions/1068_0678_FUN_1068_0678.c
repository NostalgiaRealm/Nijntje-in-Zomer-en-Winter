
/* ==== FUN_1068_0678 @ 1068:0678 ==== 
 * signature: undefined2 __stdcall16far FUN_1068_0678(byte * param_1, byte * param_2)
 * body: 1068:0678-1068:06ae
 */

undefined2 __stdcall16far FUN_1068_0678(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  byte local_204 [256];
  byte local_104 [258];
  
  FUN_1068_0a77(param_2,(byte *)CONCAT22(unaff_SS,local_104));
  FUN_1068_0a77(param_1,(byte *)CONCAT22(unaff_SS,local_204));
  uVar1 = LSTRCMPI();
  return uVar1;
}


