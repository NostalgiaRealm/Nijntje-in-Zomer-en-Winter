
/* ==== FUN_1008_336a @ 1008:336a ==== 
 * signature: bool __stdcall16far FUN_1008_336a(undefined4 param_1)
 * body: 1008:336a-1008:33bb
 */

bool __stdcall16far FUN_1008_336a(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1020_26f3(*(undefined4 *)((int)param_1 + 0x184));
  cVar2 = FUN_1020_26f3(*(undefined4 *)((int)param_1 + 0x188));
  return DAT_1070_0f29 != '\0' || (cVar2 != '\0' || cVar1 != '\0');
}


