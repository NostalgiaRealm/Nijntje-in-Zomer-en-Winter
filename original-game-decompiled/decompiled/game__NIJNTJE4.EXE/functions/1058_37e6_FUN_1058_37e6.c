
/* ==== FUN_1058_37e6 @ 1058:37e6 ==== 
 * signature: uint __stdcall16far FUN_1058_37e6(undefined4 param_1)
 * body: 1058:37e6-1058:3801
 */

uint __stdcall16far FUN_1058_37e6(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(int *)((int)param_1 + 0x114) != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


