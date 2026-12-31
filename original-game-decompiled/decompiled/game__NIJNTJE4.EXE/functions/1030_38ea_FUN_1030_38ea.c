
/* ==== FUN_1030_38ea @ 1030:38ea ==== 
 * signature: undefined __cdecl16far FUN_1030_38ea(void)
 * body: 1030:38ea-1030:3912
 */

void __cdecl16far FUN_1030_38ea(void)

{
  undefined1 local_3;
  
  local_3 = '\0';
  while( true ) {
    FUN_1068_3953((undefined4 *)*(undefined4 *)(local_3 * 4 + 0xf34));
    if (local_3 == '\n') break;
    local_3 = local_3 + '\x01';
  }
  return;
}


