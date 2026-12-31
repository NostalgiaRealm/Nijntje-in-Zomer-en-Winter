
/* ==== FUN_1010_335d @ 1010:335d ==== 
 * signature: undefined __stdcall16far FUN_1010_335d(undefined4 param_1, int param_2, undefined1 * param_3)
 * body: 1010:335d-1010:3393
 */

void __stdcall16far FUN_1010_335d(undefined4 param_1,int param_2,undefined1 *param_3)

{
  FUN_1068_288e();
  if ((0 < param_2) && (param_2 < 0x51)) {
    FUN_1068_32c3(0x24,param_3,
                  (undefined1 *)
                  CONCAT22((int)((ulong)param_1 >> 0x10),
                           (undefined1 *)((int)param_1 + param_2 * 0x24 + 0x6e)));
  }
  return;
}


