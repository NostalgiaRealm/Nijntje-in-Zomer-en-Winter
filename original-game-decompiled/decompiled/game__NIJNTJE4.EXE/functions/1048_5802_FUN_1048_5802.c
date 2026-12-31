
/* ==== FUN_1048_5802 @ 1048:5802 ==== 
 * signature: undefined __stdcall16far FUN_1048_5802(undefined4 param_1)
 * body: 1048:5802-1048:5821
 */

void __stdcall16far FUN_1048_5802(undefined4 param_1)

{
  undefined4 *puVar1;
  
  FUN_1048_5bad(param_1);
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_1 + 0xe);
  (*(code *)*(undefined2 *)(undefined2 *)*puVar1)
            (0x1048,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return;
}


