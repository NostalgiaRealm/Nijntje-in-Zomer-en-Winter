
/* ==== FUN_1020_2adc @ 1020:2adc ==== 
 * signature: char __stdcall16near FUN_1020_2adc(undefined2 param_1)
 * body: 1020:2adc-1020:2b3b
 */

char FUN_1020_2adc(undefined2 param_1)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  
  FUN_1068_288e();
  cVar1 = GETDRIVETYPE((undefined2 *)&DAT_1070_1068,param_1);
  if ((cVar1 == '\x03') || (cVar1 == '\x04')) {
    uVar3 = FUN_1020_2a6d();
    if ((char)uVar3 == '\0') {
      if (cVar1 == '\x03') {
        uVar4 = GETWINFLAGS(0x13a0);
        if ((uVar4 & 0x4000) == 0) {
          cVar2 = FUN_1020_2a90();
          if (cVar2 != '\0') {
            cVar1 = '\x06';
          }
        }
      }
    }
    else {
      cVar1 = '\x05';
    }
  }
  return cVar1;
}


