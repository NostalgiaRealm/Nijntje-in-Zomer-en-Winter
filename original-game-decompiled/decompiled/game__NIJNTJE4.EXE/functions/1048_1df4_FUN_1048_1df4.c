
/* ==== FUN_1048_1df4 @ 1048:1df4 ==== 
 * signature: undefined __stdcall16far FUN_1048_1df4(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1048:1df4-1048:1e3d
 */

void __stdcall16far FUN_1048_1df4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x10);
    puVar2 = param_1;
    (*(code *)*puVar1)();
    FUN_1048_2148(param_1,0xf);
    puVar1 = (undefined2 *)((int)*param_2 + 0x10);
    (*(code *)*puVar1)(0x1048,param_2,param_3,param_1,puVar2);
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    (*(code *)*puVar1)(0x1048,param_1);
  }
  return;
}


