
/* ==== FUN_1068_3678 @ 1068:3678 ==== 
 * signature: undefined __cdecl16near FUN_1068_3678(void)
 * body: 1068:3678-1068:36ad
 */

void __cdecl16near FUN_1068_3678(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = (uint)((ulong)DAT_1070_0c46 * 0x8405);
  cVar2 = (char)(DAT_1070_0c46 << 3);
  iVar3 = (int)((ulong)DAT_1070_0c46 * 0x8405 >> 0x10) +
          CONCAT11((char)((DAT_1070_0c46 << 3) >> 8) + cVar2,cVar2) + DAT_1070_0c48 * 5;
  DAT_1070_0c46 = uVar1 + 1;
  DAT_1070_0c48 =
       CONCAT11((char)((uint)iVar3 >> 8) + (char)DAT_1070_0c48 * '\x04' + (char)(DAT_1070_0c48 << 7)
                ,(char)iVar3) + (uint)(0xfffe < uVar1);
  return;
}


