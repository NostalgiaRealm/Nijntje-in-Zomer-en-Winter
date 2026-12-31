
/* ==== FUN_1050_64ad @ 1050:64ad ==== 
 * signature: uint __stdcall16far FUN_1050_64ad(undefined4 param_1)
 * body: 1050:64ad-1050:64c8
 */

uint __stdcall16far FUN_1050_64ad(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(int *)((int)param_1 + 0xa2) != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


