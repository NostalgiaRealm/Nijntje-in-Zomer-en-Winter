
/* ==== FUN_1060_2199 @ 1060:2199 ==== 
 * signature: undefined4 __stdcall16far FUN_1060_2199(undefined4 * param_1)
 * body: 1060:2199-1060:21be
 */

undefined4 __stdcall16far FUN_1060_2199(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  uVar2 = (*(code *)*puVar1)();
  return uVar2;
}


