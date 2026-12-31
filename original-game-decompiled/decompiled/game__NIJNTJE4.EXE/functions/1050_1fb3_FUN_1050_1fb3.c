
/* ==== FUN_1050_1fb3 @ 1050:1fb3 ==== 
 * signature: undefined __stdcall16far FUN_1050_1fb3(undefined4 * param_1, char param_2)
 * body: 1050:1fb3-1050:1fe4
 */

void __stdcall16far FUN_1050_1fb3(undefined4 *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = FUN_1050_1f90((int)(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  if (cVar1 != param_2) {
    if (param_2 == '\0') {
      FUN_1050_0db2((undefined4 *)0x0);
    }
    else {
      FUN_1050_0db2(param_1);
    }
  }
  return;
}


