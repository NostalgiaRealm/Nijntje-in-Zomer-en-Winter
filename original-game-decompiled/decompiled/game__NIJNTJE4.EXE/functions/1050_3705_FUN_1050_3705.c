
/* ==== FUN_1050_3705 @ 1050:3705 ==== 
 * signature: undefined __stdcall16far FUN_1050_3705(undefined2 param_1, undefined2 param_2, char param_3)
 * body: 1050:3705-1050:3739
 */

void __stdcall16far FUN_1050_3705(undefined2 param_1,undefined2 param_2,char param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1058_170f(CONCAT22(param_2,param_1));
  if ((undefined4 *)puVar1 != (undefined4 *)0x0 || (int)((ulong)puVar1 >> 0x10) != 0) {
    FUN_1058_3fd8(puVar1,param_3,CONCAT22(param_2,param_1));
  }
  return;
}


