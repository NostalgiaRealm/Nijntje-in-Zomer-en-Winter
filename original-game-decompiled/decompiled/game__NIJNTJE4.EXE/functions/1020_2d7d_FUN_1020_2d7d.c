
/* ==== FUN_1020_2d7d @ 1020:2d7d ==== 
 * signature: undefined4 __stdcall16far FUN_1020_2d7d(int param_1, uint param_2)
 * body: 1020:2d7d-1020:2daf
 */

undefined4 __stdcall16far FUN_1020_2d7d(int param_1,uint param_2)

{
  uint uVar1;
  
  FUN_1068_288e();
  uVar1 = FUN_1068_361b((param_1 - param_2) + 1);
  return CONCAT22(((int)param_2 >> 0xf) + (uint)CARRY2(param_2,uVar1),param_2 + uVar1);
}


