
/* ==== FUN_1058_1dc9 @ 1058:1dc9 ==== 
 * signature: undefined __stdcall16far FUN_1058_1dc9(undefined4 param_1, undefined1 param_2)
 * body: 1058:1dc9-1058:1de4
 */

void __stdcall16far FUN_1058_1dc9(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined1 *)((int)param_1 + 0x13) = param_2;
  FUN_1058_207e(*(undefined4 *)((int)param_1 + 4));
  return;
}


