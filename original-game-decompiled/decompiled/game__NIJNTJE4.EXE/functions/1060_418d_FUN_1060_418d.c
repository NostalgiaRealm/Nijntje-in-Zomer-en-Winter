
/* ==== FUN_1060_418d @ 1060:418d ==== 
 * signature: undefined __stdcall16far FUN_1060_418d(undefined4 param_1, byte * param_2)
 * body: 1060:418d-1060:41ec
 */

void __stdcall16far FUN_1060_418d(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_CS;
  undefined1 in_ZF;
  
  FUN_1068_34f5((byte *)CONCAT22(unaff_CS,(byte *)0x4182),param_2);
  if ((bool)in_ZF) {
    FUN_1060_48e1(param_1);
  }
  else {
    FUN_1068_34f5((byte *)0x10684188,param_2);
    if ((bool)in_ZF) {
      FUN_1060_48e1(param_1);
    }
    else {
      FUN_1060_48e1(param_1);
      FUN_1060_48a0(param_1,param_2);
    }
  }
  return;
}


