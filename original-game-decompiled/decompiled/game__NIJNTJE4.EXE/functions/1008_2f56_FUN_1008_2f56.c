
/* ==== FUN_1008_2f56 @ 1008:2f56 ==== 
 * signature: undefined __stdcall16far FUN_1008_2f56(undefined4 param_1)
 * body: 1008:2f56-1008:2fbc
 */

void __stdcall16far FUN_1008_2f56(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1020_26f3(*(undefined4 *)((int)param_1 + 0x184));
  if ((cVar1 == '\0') &&
     (cVar1 = FUN_1020_26f3(*(undefined4 *)((int)param_1 + 0x188)), cVar1 == '\0')) {
    DAT_1070_0d5e = 1;
    if (DAT_1070_0d5c < 2) {
      DAT_1070_0d5c = 3;
    }
    else {
      DAT_1070_0d5c = DAT_1070_0d5c + -1;
    }
    FUN_1008_2b61();
    FUN_1008_2ba5(param_1,0x15);
  }
  return;
}


