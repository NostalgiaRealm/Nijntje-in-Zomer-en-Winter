
/* ==== FUN_1068_0e07 @ 1068:0e07 ==== 
 * signature: undefined __cdecl16near FUN_1068_0e07(void)
 * body: 1068:0e07-1068:0ed0
 */

void __cdecl16near FUN_1068_0e07(void)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_104 [256];
  int local_4;
  
  local_4 = 1;
  while( true ) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1068_07eb(local_4 + -0x41,pbVar1);
    FUN_1068_341e(7,(byte *)CONCAT22((undefined2 *)&DAT_1070_1070,(byte *)(local_4 * 8 + 0x1124)),
                  pbVar1);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1068_07eb(local_4 + -0x31,pbVar1);
    FUN_1068_341e(0xf,(byte *)CONCAT22((undefined2 *)&DAT_1070_1070,
                                       (byte *)(local_4 * 0x10 + 0x117c)),pbVar1);
    if (local_4 == 0xc) break;
    local_4 = local_4 + 1;
  }
  local_4 = 1;
  while( true ) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1068_07eb(local_4 + -0x21,pbVar1);
    FUN_1068_341e(7,(byte *)CONCAT22((undefined2 *)&DAT_1070_1070,(byte *)(local_4 * 8 + 0x1244)),
                  pbVar1);
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1068_07eb(local_4 + -0x1a,pbVar1);
    FUN_1068_341e(0xf,(byte *)CONCAT22((undefined2 *)&DAT_1070_1070,
                                       (byte *)(local_4 * 0x10 + 0x1274)),pbVar1);
    if (local_4 == 7) break;
    local_4 = local_4 + 1;
  }
  return;
}


