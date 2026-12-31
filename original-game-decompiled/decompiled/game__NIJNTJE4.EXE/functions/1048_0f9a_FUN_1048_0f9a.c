
/* ==== FUN_1048_0f9a @ 1048:0f9a ==== 
 * signature: undefined __stdcall16far FUN_1048_0f9a(undefined4 param_1, undefined2 * param_2)
 * body: 1048:0f9a-1048:0fc1
 */

void __stdcall16far FUN_1048_0f9a(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  FUN_1068_32c3(0x26,(undefined1 *)param_2,
                (undefined1 *)CONCAT22((int)((ulong)uVar1 >> 0x10),(undefined1 *)((int)uVar1 + 10)))
  ;
  *param_2 = 0;
  return;
}


