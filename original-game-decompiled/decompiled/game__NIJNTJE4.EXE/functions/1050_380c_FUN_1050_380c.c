
/* ==== FUN_1050_380c @ 1050:380c ==== 
 * signature: undefined __stdcall16far FUN_1050_380c(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:380c-1050:38c8
 */

void __stdcall16far FUN_1050_380c(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_1050_373a(param_1,param_2);
  if ((*(byte *)((undefined4 *)param_2 + 10) & 8) == 0) {
    FUN_1050_246e(param_2);
    FUN_1050_246e(param_2);
    FUN_1050_246e(param_2);
    iVar2 = FUN_1068_3c29(0x5c1,0x1050,param_2);
    if ((char)iVar2 == '\0') {
      uVar3 = FUN_1050_64ad(param_1);
      if ((char)uVar3 != '\0') {
        puVar1 = (undefined2 *)((int)*param_2 + 0x44);
        (*(code *)*puVar1)();
      }
    }
    else {
      FUN_1050_246e(param_2);
      FUN_1050_4158(param_1);
    }
    FUN_1050_35e6(param_1);
  }
  return;
}


