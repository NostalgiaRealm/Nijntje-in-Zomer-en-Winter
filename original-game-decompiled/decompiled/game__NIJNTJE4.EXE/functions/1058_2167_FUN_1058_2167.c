
/* ==== FUN_1058_2167 @ 1058:2167 ==== 
 * signature: undefined __stdcall16far FUN_1058_2167(undefined4 * param_1, undefined4 * param_2)
 * body: 1058:2167-1058:2196
 */

void __stdcall16far FUN_1058_2167(undefined4 *param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && ((*(byte *)((undefined4 *)param_2 + 6) & 1) == 0)) {
    if ((*(byte *)((undefined4 *)param_1 + 6) & 1) == 0) {
      FUN_1058_2197(param_1,param_2);
    }
  }
  return;
}


