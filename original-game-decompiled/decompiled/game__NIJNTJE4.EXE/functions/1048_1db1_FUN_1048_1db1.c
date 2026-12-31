
/* ==== FUN_1048_1db1 @ 1048:1db1 ==== 
 * signature: undefined __stdcall16far FUN_1048_1db1(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1048:1db1-1048:1df3
 */

void __stdcall16far
FUN_1048_1db1(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  FUN_1048_2148(param_1,0xd);
  uVar2 = *(undefined2 *)((undefined4 *)param_1 + 1);
  RECTANGLE(0x1048,param_2,param_3,param_4,param_5);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x13a0,param_1,uVar2,puVar3);
  return;
}


