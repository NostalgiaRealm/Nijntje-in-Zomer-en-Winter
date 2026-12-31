
/* ==== FUN_1050_0bd1 @ 1050:0bd1 ==== 
 * signature: undefined1 __stdcall16far FUN_1050_0bd1(byte param_1, byte * param_2, int param_3, int param_4)
 * body: 1050:0bd1-1050:0c3a
 */

undefined1 __stdcall16far FUN_1050_0bd1(byte param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_106 [256];
  int local_6;
  undefined1 local_3;
  
  local_6 = 0;
  while ((iVar1 = *(int *)(local_6 * 6 + 0x7f2), iVar1 >> 0xf != param_4 || (iVar1 != param_3))) {
    if (local_6 == 0x10) {
      return 0;
    }
    local_6 = local_6 + 1;
  }
  local_3 = 1;
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_106);
  FUN_1068_0b99((byte *)CONCAT22(*(undefined2 *)(local_6 * 6 + 0x7f6),
                                 (byte *)*(undefined2 *)(local_6 * 6 + 0x7f4)),pbVar2);
  FUN_1068_341e(param_1,param_2,pbVar2);
  return local_3;
}


