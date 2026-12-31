
/* ==== FUN_1048_1344 @ 1048:1344 ==== 
 * signature: undefined __stdcall16far FUN_1048_1344(undefined4 param_1, undefined2 * param_2)
 * body: 1048:1344-1048:136b
 */

void __stdcall16far FUN_1048_1344(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  FUN_1068_32c3(9,(undefined1 *)param_2,
                (undefined1 *)CONCAT22((int)((ulong)uVar1 >> 0x10),(undefined1 *)((int)uVar1 + 10)))
  ;
  *param_2 = 0;
  return;
}


