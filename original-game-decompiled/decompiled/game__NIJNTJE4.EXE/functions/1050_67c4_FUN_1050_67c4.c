
/* ==== FUN_1050_67c4 @ 1050:67c4 ==== 
 * signature: undefined __stdcall16far FUN_1050_67c4(undefined4 param_1)
 * body: 1050:67c4-1050:6838
 */

void __stdcall16far FUN_1050_67c4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 local_a;
  undefined2 local_8;
  
  puVar1 = (undefined4 *)FUN_1058_170f(param_1);
  local_8 = (int)((ulong)puVar1 >> 0x10);
  if ((undefined4 *)puVar1 != (undefined4 *)0x0 || local_8 != 0) {
    local_a = (undefined4 *)FUN_1050_663c(param_1,'\0','\x01','\x01',0);
    if (local_a == (undefined4 *)0x0 && local_8 == 0) {
      local_a = (undefined4 *)FUN_1050_663c(param_1,'\0','\0','\x01',0);
    }
    if (local_a != (undefined4 *)0x0 || local_8 != 0) {
      FUN_1058_3f27(puVar1,(undefined4 *)CONCAT22(local_8,local_a));
    }
  }
  return;
}


