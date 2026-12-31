
/* ==== FUN_1028_32bc @ 1028:32bc ==== 
 * signature: undefined __stdcall16far FUN_1028_32bc(undefined4 param_1, byte * param_2)
 * body: 1028:32bc-1028:3328
 */

void __stdcall16far FUN_1028_32bc(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 12999;
  FUN_1068_288e();
  iVar1 = MCIGETERRORSTRING((undefined2 *)&DAT_1070_1068,0xff,local_102,unaff_SS,
                            *(undefined2 *)((int)param_1 + 0x1be));
  if (iVar1 == 0) {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1068_07eb(0xf0bf,pbVar2);
    FUN_1068_341e(0xff,param_2,pbVar2);
  }
  else {
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1068_0b99((byte *)CONCAT22(unaff_SS,local_102),pbVar2);
    FUN_1068_341e(0xff,param_2,pbVar2);
  }
  return;
}


