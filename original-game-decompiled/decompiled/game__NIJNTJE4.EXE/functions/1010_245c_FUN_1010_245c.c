
/* ==== FUN_1010_245c @ 1010:245c ==== 
 * signature: undefined __stdcall16far FUN_1010_245c(undefined4 param_1, byte * param_2)
 * body: 1010:245c-1010:2491
 */

void __stdcall16far FUN_1010_245c(undefined4 param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2467;
  FUN_1068_288e();
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0b99((byte *)CONCAT22(*(undefined2 *)((int)param_1 + 6),
                                 (byte *)*(undefined2 *)((int)param_1 + 4)),pbVar2);
  FUN_1068_341e(0xff,param_2,pbVar2);
  return;
}


