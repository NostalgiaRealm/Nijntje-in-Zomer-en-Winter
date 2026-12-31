
/* ==== FUN_1020_2a6d @ 1020:2a6d ==== 
 * signature: undefined2 __stdcall16near FUN_1020_2a6d(void)
 * body: 1020:2a6d-1020:2a8f
 */

undefined2 FUN_1020_2a6d(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  
  FUN_1068_288e();
  iVar3 = 0;
  pcVar1 = (code *)swi(0x2f);
  uVar2 = (*pcVar1)();
  if (iVar3 != 0) {
    pcVar1 = (code *)swi(0x2f);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


