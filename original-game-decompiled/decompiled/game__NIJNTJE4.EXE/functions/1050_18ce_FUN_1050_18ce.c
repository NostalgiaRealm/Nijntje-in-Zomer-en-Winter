
/* ==== FUN_1050_18ce @ 1050:18ce ==== 
 * signature: undefined __stdcall16far FUN_1050_18ce(undefined4 * param_1, undefined2 param_2)
 * body: 1050:18ce-1050:18f3
 */

void __stdcall16far FUN_1050_18ce(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1050_18f4(param_1);
  uVar2 = FUN_1060_063d(uVar1,param_2);
  FUN_1050_1beb(param_1,(int)uVar2,(int)((ulong)uVar2 >> 0x10));
  return;
}


