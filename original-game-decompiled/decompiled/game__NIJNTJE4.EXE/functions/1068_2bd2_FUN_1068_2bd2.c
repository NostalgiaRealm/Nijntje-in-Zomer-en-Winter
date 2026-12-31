
/* ==== FUN_1068_2bd2 @ 1068:2bd2 ==== 
 * signature: undefined __cdecl16near FUN_1068_2bd2(void)
 * body: 1068:2bd2-1068:2bf7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1068_2bd2(void)

{
  int iVar1;
  byte *pbVar2;
  int in_CX;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = (int)((ulong)_DAT_1070_0c5c >> 0x10);
  pbVar3 = (byte *)_DAT_1070_0c5c;
  iVar1 = iVar5;
  do {
    if (iVar1 == 0) {
      return;
    }
    do {
      pbVar4 = pbVar3;
      pbVar2 = pbVar4;
      if (*pbVar4 == 0) break;
      pbVar3 = pbVar4 + 1;
    } while (*pbVar4 < 0x21);
    do {
      pbVar3 = pbVar2;
      pbVar2 = pbVar3 + 1;
    } while (0x20 < *pbVar3);
    if (pbVar3 == pbVar4) {
      return;
    }
    in_CX = in_CX + -1;
    iVar1 = in_CX;
  } while( true );
}


