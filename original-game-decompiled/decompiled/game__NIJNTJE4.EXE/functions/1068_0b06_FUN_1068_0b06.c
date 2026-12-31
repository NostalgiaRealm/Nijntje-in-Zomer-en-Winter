
/* ==== FUN_1068_0b06 @ 1068:0b06 ==== 
 * signature: undefined __stdcall16far FUN_1068_0b06(char * param_1, char * param_2)
 * body: 1068:0b06-1068:0b49
 */

void __stdcall16far FUN_1068_0b06(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar9 = (char *)param_1;
  uVar6 = 0xffff;
  iVar4 = 0;
  bVar12 = true;
  pcVar8 = pcVar9;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    bVar12 = *pcVar1 == '\0';
  } while (!bVar12);
  uVar6 = ~uVar6;
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar8 = (char *)param_2;
LAB_1068_0b1f:
  do {
    if (uVar6 != 0) {
      uVar6 = uVar6 - 1;
      pcVar2 = pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      bVar12 = *pcVar1 == *pcVar2;
      if (bVar12) goto LAB_1068_0b1f;
    }
    if (bVar12) {
      return;
    }
    bVar3 = pcVar8[-1];
    uVar5 = (undefined1)((uint)iVar4 >> 8);
    iVar4 = CONCAT11(uVar5,bVar3);
    if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
      iVar4 = CONCAT11(uVar5,bVar3 - 0x20);
    }
    bVar3 = pcVar9[-1];
    uVar7 = (uint)bVar3;
    if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
      uVar7 = (uint)(byte)(bVar3 - 0x20);
    }
    iVar4 = iVar4 - uVar7;
    bVar12 = iVar4 == 0;
    if (!bVar12) {
      return;
    }
  } while( true );
}


