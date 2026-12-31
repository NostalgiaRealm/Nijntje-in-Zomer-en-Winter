
/* ==== FUN_1050_6307 @ 1050:6307 ==== 
 * signature: uint __stdcall16far FUN_1050_6307(undefined4 param_1)
 * body: 1050:6307-1050:6322
 */

uint __stdcall16far FUN_1050_6307(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0xa6) == '\0') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


