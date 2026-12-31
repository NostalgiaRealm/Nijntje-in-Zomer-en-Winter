
/* ==== FUN_1020_2cae @ 1020:2cae ==== 
 * signature: undefined __cdecl16far FUN_1020_2cae(void)
 * body: 1020:2cae-1020:2cff
 */

void __cdecl16far FUN_1020_2cae(void)

{
  FUN_1068_288e();
  if (DAT_1070_0f25 != '\0') {
    FUN_1020_2d00();
    MIDIOUTOPEN(0x1020,0,0,0,0,0,0,0xffff,0xf2a);
    FUN_1020_2be0(0,0,0xc1,0,0x47,0);
    FUN_1020_2be0(0x7f,0,0x91,0,0x50,0);
  }
  return;
}


