
/* ==== FUN_1000_3fa7 @ 1000:3fa7 ==== 
 * signature: undefined __stdcall16far FUN_1000_3fa7(undefined2 param_1, undefined2 param_2)
 * body: 1000:3fa7-1000:3fc8
 */

void __stdcall16far FUN_1000_3fa7(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = GLOBALHANDLE((undefined2 *)&DAT_1070_1068,param_2);
  GLOBALUNLOCK(0x13a0,uVar1,uVar1);
  GLOBALFREE(0x13a0);
  return;
}


