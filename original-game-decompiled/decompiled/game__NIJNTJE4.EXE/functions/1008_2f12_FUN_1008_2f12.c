
/* ==== FUN_1008_2f12 @ 1008:2f12 ==== 
 * signature: undefined __stdcall16far FUN_1008_2f12(undefined4 param_1)
 * body: 1008:2f12-1008:2f55
 */

void __stdcall16far FUN_1008_2f12(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1020_26f3(*(undefined4 *)((int)param_1 + 0x184));
  if ((cVar1 == '\0') &&
     (cVar1 = FUN_1020_26f3(*(undefined4 *)((int)param_1 + 0x188)), cVar1 == '\0')) {
    FUN_1008_2ba5(param_1,0x18);
  }
  return;
}


