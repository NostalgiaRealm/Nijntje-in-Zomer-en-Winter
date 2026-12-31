
/* ==== FUN_1058_1da9 @ 1058:1da9 ==== 
 * signature: uint __stdcall16far FUN_1058_1da9(undefined4 param_1)
 * body: 1058:1da9-1058:1dc8
 */

uint __stdcall16far FUN_1058_1da9(undefined4 param_1)

{
  undefined4 uVar1;
  uint in_AX;
  uint uVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar2 = in_AX & 0xff00;
  if (*(char *)((int)uVar1 + 0xe0) == '\0') {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


