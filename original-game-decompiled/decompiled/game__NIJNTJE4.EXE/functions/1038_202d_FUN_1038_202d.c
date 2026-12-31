
/* ==== FUN_1038_202d @ 1038:202d ==== 
 * signature: undefined __cdecl16near FUN_1038_202d(void)
 * body: 1038:202d-1038:206e
 */

void __cdecl16near FUN_1038_202d(void)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_104 [257];
  char local_3;
  
  local_3 = '\0';
  while( true ) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1068_07eb(*(undefined2 *)(local_3 * 2 + 0x710),pbVar1);
    FUN_1068_341e(7,(byte *)CONCAT22((undefined2 *)&DAT_1070_1070,(byte *)(local_3 * 8 + 0xfc8)),
                  pbVar1);
    if (local_3 == '\x11') break;
    local_3 = local_3 + '\x01';
  }
  return;
}


