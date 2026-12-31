
/* ==== FUN_1020_3271 @ 1020:3271 ==== 
 * signature: undefined __stdcall16far FUN_1020_3271(undefined4 param_1, char param_2)
 * body: 1020:3271-1020:329e
 */

void __stdcall16far FUN_1020_3271(undefined4 param_1,char param_2)

{
  FUN_1068_288e();
  if (*(char *)((int)param_1 + 0x18) != param_2) {
    if (param_2 == '\0') {
      FUN_1020_2e99(0xf034);
    }
    else {
      FUN_1020_2e99(0xf033);
    }
  }
  return;
}


