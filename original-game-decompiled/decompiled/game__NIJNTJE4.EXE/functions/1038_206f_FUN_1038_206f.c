
/* ==== FUN_1038_206f @ 1038:206f ==== 
 * signature: undefined __stdcall16far FUN_1038_206f(uint param_1, byte * param_2)
 * body: 1038:206f-1038:2131;1038:2135-1038:22a5
 */

void __stdcall16far FUN_1038_206f(uint param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte *pbVar4;
  byte local_20a [256];
  byte local_10a [4];
  byte local_106 [252];
  undefined4 local_a;
  int local_4;
  
  *param_2 = 0;
  if ((param_1 & 0x2000) != 0) {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1068_3404(param_2,pbVar3);
    FUN_1068_3483((byte *)0x10701040,pbVar3);
    FUN_1068_341e(0xff,param_2,pbVar3);
  }
  if ((param_1 & 0x4000) != 0) {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1068_3404(param_2,pbVar3);
    FUN_1068_3483((byte *)0x10701048,pbVar3);
    FUN_1068_341e(0xff,param_2,pbVar3);
  }
  if ((param_1 & 0x8000) != 0) {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1068_3404(param_2,pbVar3);
    FUN_1068_3483((byte *)0x10701050,pbVar3);
    FUN_1068_341e(0xff,param_2,pbVar3);
  }
  local_4 = 0;
  while( true ) {
    iVar2 = local_4 * 7;
    local_a = (byte *)CONCAT22((undefined2 *)&DAT_1070_1070,(byte *)(iVar2 + 0x758));
    if ((byte)param_1 < *(byte *)(iVar2 + 0x758)) {
      return;
    }
    if ((byte)param_1 <= *(byte *)(iVar2 + 0x759)) break;
    if (local_4 == 0xc) {
      *param_2 = 0;
      return;
    }
    local_4 = local_4 + 1;
  }
  cVar1 = *(char *)(iVar2 + 0x75a);
  if (cVar1 == '\x02') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_10a);
    FUN_1068_3404(param_2,pbVar3);
    FUN_1068_3483((byte *)CONCAT22((undefined2 *)&DAT_1070_1070,
                                   (byte *)((char)((((byte *)local_a)[3] + (byte)param_1) - *local_a
                                                  ) * 8 + 0xfc8)),pbVar3);
    FUN_1068_341e(0xff,param_2,pbVar3);
    return;
  }
  if (cVar1 == '\x03') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_10a);
    FUN_1068_3404(param_2,pbVar3);
    FUN_1068_3483((byte *)CONCAT22((undefined2 *)&DAT_1070_1070,
                                   (byte *)((char)((((byte *)local_a)[3] + (byte)param_1) - *local_a
                                                  ) * 2 + 0x738)),pbVar3);
    FUN_1068_341e(0xff,param_2,pbVar3);
    return;
  }
  if (cVar1 == '\x01') {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10a);
    FUN_1068_3404(param_2,pbVar4);
    FUN_1068_3483(*(byte **)((byte *)local_a + 3),pbVar4);
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_20a);
    FUN_1068_3520(((byte)param_1 - *local_a) + 'A',pbVar3);
    FUN_1068_3483(pbVar3,pbVar4);
    FUN_1068_341e(0xff,param_2,pbVar4);
    return;
  }
  if (cVar1 != '\0') {
    return;
  }
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_10a);
  FUN_1068_3404(param_2,pbVar4);
  FUN_1068_3483(*(byte **)((byte *)local_a + 3),pbVar4);
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_20a);
  FUN_1068_0734();
  FUN_1068_3483(pbVar3,pbVar4);
  FUN_1068_341e(0xff,param_2,pbVar4);
  return;
}


