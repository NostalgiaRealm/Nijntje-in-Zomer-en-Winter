
/* ==== FUN_1040_2724 @ 1040:2724 ==== 
 * signature: uint __stdcall16far FUN_1040_2724(undefined4 param_1)
 * body: 1040:2724-1040:273f
 */

uint __stdcall16far FUN_1040_2724(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0xdc) == '\x01') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


