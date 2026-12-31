
/* ==== FUN_1048_1cbf @ 1048:1cbf ==== 
 * signature: undefined __stdcall16far FUN_1048_1cbf(undefined4 * param_1, undefined4 param_2)
 * body: 1048:1cbf-1048:1d09
 */

void __stdcall16far FUN_1048_1cbf(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1048_2148(param_1,9);
  uVar2 = FUN_1048_1692(*(undefined4 *)((int)(undefined4 *)param_1 + 0xf));
  FRAMERECT(0x1048,uVar2,param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)();
  return;
}


