
/* ==== FUN_1040_2165 @ 1040:2165 ==== 
 * signature: undefined __stdcall16far FUN_1040_2165(undefined4 * param_1, char param_2)
 * body: 1040:2165-1040:2187
 */

void __stdcall16far FUN_1040_2165(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((undefined4 *)param_1 + 0x25) != param_2) {
    *(char *)((undefined4 *)param_1 + 0x25) = param_2;
    FUN_1040_1fca(param_1);
  }
  return;
}


