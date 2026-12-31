
/* ==== FUN_1020_2ed1 @ 1020:2ed1 ==== 
 * signature: uint __stdcall16near FUN_1020_2ed1(void)
 * body: 1020:2ed1-1020:2efe
 */

uint FUN_1020_2ed1(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_1068_288e();
  uVar1 = ISBADWRITEPTR((undefined2 *)&DAT_1070_1068,0x2edc,0);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


