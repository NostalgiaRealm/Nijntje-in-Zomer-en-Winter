
/* ==== FUN_1020_2b5c @ 1020:2b5c ==== 
 * signature: undefined __cdecl16far FUN_1020_2b5c(void)
 * body: 1020:2b5c-1020:2bdf
 */

void __cdecl16far FUN_1020_2b5c(void)

{
  byte bVar1;
  char cVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte local_204 [256];
  byte local_104 [254];
  undefined2 uStack_6;
  
  uStack_6 = 0x2b67;
  FUN_1068_288e();
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_104);
  FUN_1068_05d2((byte *)0x10700e0e,pbVar3);
  FUN_1068_341e(0xff,(byte *)0x10700e0e,pbVar3);
  bVar1 = DAT_1070_0e0f;
  cVar2 = FUN_1020_2adc(DAT_1070_0e0f - 0x61);
  if (cVar2 == '\x05') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1068_3520(bVar1,pbVar3);
    FUN_1068_3483((byte *)0x10682b3c,pbVar3);
    cVar2 = FUN_1068_08e6(pbVar3);
    if (cVar2 != '\0') {
      return;
    }
  }
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_204);
  FUN_1020_2a3f(0x7d2,pbVar3);
  FUN_1030_088a(pbVar3);
  FUN_1058_7045();
  return;
}


