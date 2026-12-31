
/* ==== FUN_1028_08f5 @ 1028:08f5 ==== 
 * signature: undefined __stdcall16far FUN_1028_08f5(undefined4 param_1)
 * body: 1028:08f5-1028:0947
 */

void __stdcall16far FUN_1028_08f5(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  
  FUN_1068_288e();
  cVar1 = '\0';
  while( true ) {
    cVar2 = '\0';
    while( true ) {
      FUN_1068_3953((undefined4 *)*(undefined4 *)((int)param_1 + cVar1 * 0x10 + cVar2 * 4 + 0xe0));
      if (cVar2 == '\x02') break;
      cVar2 = cVar2 + '\x01';
    }
    if (cVar1 == '\b') break;
    cVar1 = cVar1 + '\x01';
  }
  return;
}


