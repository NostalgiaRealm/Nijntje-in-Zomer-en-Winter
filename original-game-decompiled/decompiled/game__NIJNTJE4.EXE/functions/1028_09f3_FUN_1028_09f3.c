
/* ==== FUN_1028_09f3 @ 1028:09f3 ==== 
 * signature: undefined __stdcall16far FUN_1028_09f3(undefined4 * param_1)
 * body: 1028:09f3-1028:0a4f
 */

void __stdcall16far FUN_1028_09f3(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  byte bVar4;
  
  FUN_1068_288e();
  bVar4 = 0;
  while( true ) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if ((bVar4 < 0x10) &&
       ((*(uint *)((int)(undefined4 *)param_1 + 0x172) &
        (1 << (bVar4 & 0xf) | 1U >> 0x10 - (bVar4 & 0xf))) != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)((int)(undefined4 *)param_1 + (char)bVar4 * 0x10 + 0xdf) = uVar2;
    if (bVar4 == 8) break;
    bVar4 = bVar4 + 1;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1);
  return;
}


