
/* ==== FUN_1040_240e @ 1040:240e ==== 
 * signature: uint __stdcall16far FUN_1040_240e(undefined4 param_1, undefined1 param_2)
 * body: 1040:240e-1040:2450
 */

uint __stdcall16far FUN_1040_240e(undefined4 param_1,undefined1 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *(undefined1 *)((int)param_1 + 0xda) = param_2;
  uVar1 = FUN_1050_64ad(param_1);
  if ((char)uVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_1058_170f(param_1);
    uVar3 = FUN_1050_246e(puVar2);
    uVar1 = (uint)uVar3;
  }
  return uVar1;
}


