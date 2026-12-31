
/* ==== FUN_1038_31be @ 1038:31be ==== 
 * signature: undefined __stdcall16far FUN_1038_31be(undefined4 param_1, int param_2, int param_3)
 * body: 1038:31be-1038:3210
 */

void __stdcall16far FUN_1038_31be(undefined4 param_1,int param_2,int param_3)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_104 [256];
  int local_4;
  
  local_4 = FUN_1038_316b(param_1,param_2,param_3);
  if (local_4 == -1) {
    pbVar2 = local_104;
    FUN_1068_07eb(0xf031,(byte *)CONCAT22(unaff_SS,pbVar2));
    puVar1 = (undefined4 *)FUN_1068_13a3(&UNK_1038_1b23,'\x01',(byte *)CONCAT22(unaff_SS,pbVar2));
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar1);
  }
  FUN_1038_30ac(param_1,local_4);
  return;
}


