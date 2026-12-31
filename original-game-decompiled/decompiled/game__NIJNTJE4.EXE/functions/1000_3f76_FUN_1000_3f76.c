
/* ==== FUN_1000_3f76 @ 1000:3f76 ==== 
 * signature: undefined __stdcall16far FUN_1000_3f76(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:3f76-1000:3fa6
 */

void __stdcall16far
FUN_1000_3f76(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  
  FUN_1068_288e();
  uVar1 = GLOBALHANDLE((undefined2 *)&DAT_1070_1068,param_5);
  GLOBALUNLOCK(0x13a0,uVar1,uVar1);
  uVar1 = GLOBALREALLOC(0x13a0,param_1,param_2,param_3);
  GLOBALLOCK(0x13a0,uVar1);
  return;
}


