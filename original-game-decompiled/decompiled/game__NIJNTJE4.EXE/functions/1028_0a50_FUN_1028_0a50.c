
/* ==== FUN_1028_0a50 @ 1028:0a50 ==== 
 * signature: undefined __stdcall16far FUN_1028_0a50(undefined4 * param_1, undefined2 param_2)
 * body: 1028:0a50-1028:0ab7
 */

void __stdcall16far FUN_1028_0a50(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  byte bVar5;
  
  FUN_1068_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  *(undefined2 *)(puVar3 + 0x5c) = param_2;
  bVar5 = 0;
  while( true ) {
    if ((bVar5 < 0x10) &&
       ((*(uint *)(puVar3 + 0x5c) & (1 << (bVar5 & 0xf) | 1U >> 0x10 - (bVar5 & 0xf))) != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)((int)puVar3 + (char)bVar5 * 0x10 + 0xde) = uVar2;
    if (bVar5 == 8) break;
    bVar5 = bVar5 + 1;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1);
  return;
}


