
/* ==== FUN_1048_33d0 @ 1048:33d0 ==== 
 * signature: uint __stdcall16near FUN_1048_33d0(uint * param_1)
 * body: 1048:33d0-1048:3420
 */

uint FUN_1048_33d0(uint *param_1)

{
  int iVar1;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0;
  iVar1 = (int)((ulong)param_1 >> 0x10);
  local_8 = param_1;
  while( true ) {
    if ((iVar1 <= local_8._2_2_) &&
       ((iVar1 < local_8._2_2_ || ((uint *)param_1 + 10 <= (uint *)local_8)))) break;
    local_4 = local_4 ^ *local_8;
    local_8 = (uint *)CONCAT22(local_8._2_2_ + (uint)((uint *)0xfffd < (uint *)local_8),
                               (uint *)local_8 + 1);
  }
  return local_4;
}


