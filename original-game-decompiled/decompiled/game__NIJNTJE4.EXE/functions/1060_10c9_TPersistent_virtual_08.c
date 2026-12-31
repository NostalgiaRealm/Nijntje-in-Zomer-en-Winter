
/* ==== TPersistent_virtual_08 @ 1060:10c9 ==== 
 * signature: undefined __stdcall16far TPersistent_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1060:10c9-1060:10f8
 */

void __stdcall16far TPersistent_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    FUN_1060_10fd(param_1,(undefined4 *)0x0);
  }
  else {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  }
  return;
}


