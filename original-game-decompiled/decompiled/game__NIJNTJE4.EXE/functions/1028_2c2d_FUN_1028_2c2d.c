
/* ==== FUN_1028_2c2d @ 1028:2c2d ==== 
 * signature: undefined __stdcall16far FUN_1028_2c2d(undefined4 param_1, char param_2)
 * body: 1028:2c2d-1028:2c4f
 */

void __stdcall16far FUN_1028_2c2d(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)param_1 + 0x1b1)) {
    *(char *)((int)param_1 + 0x1b1) = param_2;
  }
  return;
}


