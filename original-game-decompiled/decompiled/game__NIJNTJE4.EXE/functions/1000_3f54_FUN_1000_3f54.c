
/* ==== FUN_1000_3f54 @ 1000:3f54 ==== 
 * signature: undefined __stdcall16far FUN_1000_3f54(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:3f54-1000:3f75
 */

void __stdcall16far FUN_1000_3f54(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = GLOBALALLOC((undefined2 *)&DAT_1070_1068,param_1,param_2);
  GLOBALLOCK(0x13a0,uVar1,param_3);
  return;
}


