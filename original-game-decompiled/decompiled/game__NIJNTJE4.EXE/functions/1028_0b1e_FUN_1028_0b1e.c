
/* ==== FUN_1028_0b1e @ 1028:0b1e ==== 
 * signature: int __stdcall16far FUN_1028_0b1e(undefined4 param_1)
 * body: 1028:0b1e-1028:0b66
 */

int __stdcall16far FUN_1028_0b1e(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_1068_288e();
  iVar2 = 0;
  cVar1 = '\0';
  while( true ) {
    if (*(char *)((int)param_1 + cVar1 * 0x10 + 0xdc) != '\0') {
      iVar2 = iVar2 + 1;
    }
    if (cVar1 == '\b') break;
    cVar1 = cVar1 + '\x01';
  }
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  return iVar2;
}


