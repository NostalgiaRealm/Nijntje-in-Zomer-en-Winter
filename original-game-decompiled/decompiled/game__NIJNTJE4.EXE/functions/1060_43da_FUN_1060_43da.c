
/* ==== FUN_1060_43da @ 1060:43da ==== 
 * signature: undefined __stdcall16near FUN_1060_43da(int param_1, uint param_2)
 * body: 1060:43da-1060:446a
 */

void FUN_1060_43da(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte *pbVar4;
  int local_4;
  
  uVar3 = FUN_1010_3a0d(CONCAT22(*(undefined2 *)(param_1 + -2),*(undefined2 *)(param_1 + -4)));
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  uVar1 = *(undefined2 *)((int)uVar3 + 1);
  uVar2 = *(undefined2 *)((int)uVar3 + 3);
  FUN_1060_48e1(*(undefined4 *)(param_1 + 6));
  local_4 = 0;
  while( true ) {
    if (((byte)local_4 < 0x10) &&
       ((param_2 & (1 << ((byte)local_4 & 0xf) | 1U >> 0x10 - ((byte)local_4 & 0xf))) != 0)) {
      pbVar4 = FUN_1010_3a22(local_4,CONCAT22(uVar2,uVar1));
      FUN_1060_48a0(*(undefined4 *)(param_1 + 6),pbVar4);
    }
    if (local_4 == 0xf) break;
    local_4 = local_4 + 1;
  }
  FUN_1060_48a0(*(undefined4 *)(param_1 + 6),&UNK_1060_43d9);
  return;
}


