
/* ==== FUN_1028_0ab8 @ 1028:0ab8 ==== 
 * signature: undefined __stdcall16far FUN_1028_0ab8(undefined4 * param_1, undefined2 param_2)
 * body: 1028:0ab8-1028:0b1d
 */

void __stdcall16far FUN_1028_0ab8(undefined4 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  byte bVar4;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(undefined2 *)(puVar2 + 0x5b) = param_2;
  bVar4 = 0;
  while( true ) {
    if ((bVar4 < 0x10) &&
       ((*(uint *)(puVar2 + 0x5b) & (1 << (bVar4 & 0xf) | 1U >> 0x10 - (bVar4 & 0xf))) != 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)(puVar2 + (char)bVar4 * 4 + 0x37) = uVar1;
    if (bVar4 == 8) break;
    bVar4 = bVar4 + 1;
  }
  FUN_1028_0b67(param_1);
  return;
}


