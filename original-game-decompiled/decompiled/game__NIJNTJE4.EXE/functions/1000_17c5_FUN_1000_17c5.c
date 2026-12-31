
/* ==== FUN_1000_17c5 @ 1000:17c5 ==== 
 * signature: undefined __stdcall16far FUN_1000_17c5(undefined4 param_1)
 * body: 1000:17c5-1000:1801
 */

void __stdcall16far FUN_1000_17c5(undefined4 param_1)

{
  char cVar1;
  
  FUN_1068_288e();
  cVar1 = FUN_1020_26f3(*(undefined4 *)((int)param_1 + 0x184));
  if (cVar1 == '\0') {
    DAT_1070_0d16 = 1;
    FUN_1000_0aa2(param_1,0x18);
    FUN_1000_039f(param_1);
  }
  return;
}


