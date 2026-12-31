
/* ==== FUN_1000_3ee7 @ 1000:3ee7 ==== 
 * signature: undefined __cdecl16far FUN_1000_3ee7(void)
 * body: 1000:3ee7-1000:3f53
 */

void __cdecl16far FUN_1000_3ee7(void)

{
  FUN_1068_288e();
  DAT_1070_0db2 = DAT_1070_0c38;
  DAT_1070_0db4 = DAT_1070_0c3a;
  DAT_1070_0c38 = 0x3eb9;
  DAT_1070_0c3a = 0x1000;
  if ((int)DAT_1070_0dae == 0 && DAT_1070_0dae._2_2_ == 0) {
    DAT_1070_0dae = TTimer_virtual_2c(&UNK_1038_06aa,'\x01',(undefined4 *)0x0,0);
    FUN_1038_159d(DAT_1070_0dae,100);
    FUN_1038_157c(DAT_1070_0dae,'\0');
  }
  DAT_1070_0db6 = 0;
  DAT_1070_0db8 = 0;
  return;
}


