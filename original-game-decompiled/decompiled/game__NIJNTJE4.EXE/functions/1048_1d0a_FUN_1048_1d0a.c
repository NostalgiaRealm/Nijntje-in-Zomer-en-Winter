
/* ==== FUN_1048_1d0a @ 1048:1d0a ==== 
 * signature: undefined __stdcall16far FUN_1048_1d0a(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1048:1d0a-1048:1d46
 */

void __stdcall16far FUN_1048_1d0a(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  FUN_1048_2148(param_1,5);
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 1);
  LINETO(0x1048,param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x13a0,param_1,uVar2,puVar3);
  return;
}


