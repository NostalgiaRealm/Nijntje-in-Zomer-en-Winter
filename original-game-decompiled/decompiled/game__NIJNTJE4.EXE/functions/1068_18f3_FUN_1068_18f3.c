
/* ==== FUN_1068_18f3 @ 1068:18f3 ==== 
 * signature: int __stdcall16far FUN_1068_18f3(void)
 * body: 1068:18f3-1068:19a7
 */

int __stdcall16far FUN_1068_18f3(void)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  bool bVar15;
  uint *in_stack_0000000a;
  char *in_stack_0000000c;
  int in_stack_00000010;
  char *in_stack_00000012;
  uint *in_stack_0000ffca;
  uint *in_stack_0000ffcc;
  uint *in_stack_0000ffce;
  uint *in_stack_0000ffd0;
  uint *in_stack_0000ffd2;
  uint *in_stack_0000ffd6;
  int in_stack_0000ffd8;
  
  uVar13 = (undefined2)((ulong)in_stack_00000012 >> 0x10);
  pcVar10 = (char *)in_stack_0000000c;
  pcVar12 = (char *)in_stack_00000012;
  uVar3 = (int)((ulong)in_stack_0000000c >> 0x10);
  while (uVar14 = uVar3, puVar6 = in_stack_0000000a, in_stack_0000000a = in_stack_0000ffca,
        in_stack_00000010 != 0) {
    while( true ) {
      if (puVar6 == (uint *)0x0) goto LAB_1068_191e;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      cVar4 = *pcVar1;
      puVar6 = (uint *)((int)puVar6 + -1);
      puVar8 = puVar6;
      pcVar11 = pcVar10;
      if (cVar4 == '%') break;
LAB_1068_191a:
      pcVar1 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar1 = cVar4;
      in_stack_00000010 = in_stack_00000010 + -1;
      if (in_stack_00000010 == 0) goto LAB_1068_191e;
    }
    do {
      if (puVar8 == (uint *)0x0) goto LAB_1068_191e;
      pcVar10 = pcVar11 + 1;
      cVar4 = *pcVar11;
      puVar6 = (uint *)((int)puVar8 + -1);
      if (cVar4 == '%') goto LAB_1068_191a;
      puVar7 = (uint *)(pcVar11 + -1);
      if (cVar4 == '-') {
        if (puVar6 == (uint *)0x0) goto LAB_1068_191e;
        pcVar10 = pcVar11 + 2;
        puVar6 = puVar8 + -1;
      }
      uVar5 = FUN_1068_19a8();
      puVar8 = puVar6;
      pcVar11 = pcVar10;
    } while ((char)uVar5 == ':');
    if ((char)uVar5 == '.') {
      if (puVar6 == (uint *)0x0) break;
      pcVar10 = pcVar10 + 1;
      puVar6 = (uint *)((int)puVar6 + -1);
      FUN_1068_19a8();
    }
    in_stack_0000000c = (char *)CONCAT22(in_stack_0000000c._2_2_,pcVar10);
    puVar8 = puVar6;
    FUN_1068_19f9(puVar6,in_stack_0000000a,in_stack_0000ffcc,in_stack_0000ffce,in_stack_0000ffd0,
                  in_stack_0000ffd2,in_stack_0000ffd6,in_stack_0000ffd8);
    puVar9 = (uint *)((int)puVar7 - (int)puVar6);
    if (puVar7 < puVar6) {
      puVar9 = (uint *)0x0;
    }
    puVar7 = puVar6;
    pcVar11 = pcVar10;
    if (cVar4 == '-') {
      bVar15 = puVar8 < puVar6;
      puVar8 = (uint *)((int)puVar8 - (int)puVar6);
      if (bVar15) {
        puVar6 = (uint *)((int)puVar6 + (int)puVar8);
        puVar8 = (uint *)0x0;
      }
      for (; puVar7 = (uint *)0x0, puVar6 != (uint *)0x0; puVar6 = (uint *)((int)puVar6 + -1)) {
        pcVar2 = pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar2 = *pcVar1;
      }
    }
    puVar6 = (uint *)((int)puVar8 - (int)puVar9);
    if (puVar8 < puVar9) {
      puVar9 = (uint *)((int)puVar9 + (int)puVar6);
      puVar6 = (uint *)0x0;
    }
    for (; puVar9 != (uint *)0x0; puVar9 = (uint *)((int)puVar9 + -1)) {
      pcVar1 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar1 = ' ';
    }
    in_stack_00000010 = (int)puVar6 - (int)puVar7;
    if (puVar6 < puVar7) {
      puVar7 = (uint *)((int)puVar7 + in_stack_00000010);
      in_stack_00000010 = 0;
    }
    for (; uVar3 = in_stack_0000000c._2_2_, in_stack_0000ffca = in_stack_0000000a,
        puVar7 != (uint *)0x0; puVar7 = (uint *)((int)puVar7 + -1)) {
      pcVar2 = pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar2 = *pcVar1;
    }
  }
LAB_1068_191e:
  return (int)pcVar12 - (int)(char *)in_stack_00000012;
}


