
/* ==== FUN_1060_4630 @ 1060:4630 ==== 
 * signature: undefined __stdcall16near FUN_1060_4630(int param_1)
 * body: 1060:4630-1060:4685
 */

void FUN_1060_4630(int param_1)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_202 [256];
  byte local_102 [256];
  
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1010_3cd1(CONCAT22(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 10)),
                (undefined4 *)
                CONCAT22(*(undefined2 *)(param_1 + 0x10),
                         (undefined4 *)*(undefined2 *)(param_1 + 0xe)),pbVar1);
  FUN_1068_341e(0xff,(byte *)CONCAT22(unaff_SS,local_102),pbVar1);
  if (local_102[0] != 0) {
    FUN_1060_43b7(param_1);
    FUN_1060_48bf(*(undefined4 *)(param_1 + 6),(byte *)CONCAT22(unaff_SS,local_102));
  }
  return;
}


