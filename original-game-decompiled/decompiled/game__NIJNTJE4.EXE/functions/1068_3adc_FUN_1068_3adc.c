
/* ==== FUN_1068_3adc @ 1068:3adc ==== 
 * signature: undefined4 __stdcall16far FUN_1068_3adc(undefined4 param_1)
 * body: 1068:3adc-1068:3aec
 */

undefined4 __stdcall16far FUN_1068_3adc(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + -0x12),*(undefined2 *)((int)param_1 + -0x14));
}


