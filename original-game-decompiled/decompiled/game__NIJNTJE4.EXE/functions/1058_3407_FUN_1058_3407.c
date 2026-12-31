
/* ==== FUN_1058_3407 @ 1058:3407 ==== 
 * signature: undefined2 __stdcall16far FUN_1058_3407(undefined4 param_1)
 * body: 1058:3407-1058:343b
 */

uint __stdcall16far FUN_1058_3407(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_1058_33ec(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_1048_64d7(*(undefined4 *)((int)param_1 + 0xfc));
    uVar1 = 0;
    if (iVar2 != 0) {
      return CONCAT11((char)((uint)iVar2 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}


