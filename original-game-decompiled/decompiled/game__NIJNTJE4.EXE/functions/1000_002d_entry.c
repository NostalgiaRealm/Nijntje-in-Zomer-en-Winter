
/* ==== entry @ 1000:002d ==== 
 * signature: undefined __stdcall16far entry(void)
 * body: 1000:002d-1000:01a9;1000:01d9-1000:01f3;1000:01f5-1000:0260;1000:0265-1000:0394
 */

/* WARNING: Instruction at (ram,0x10000406) overlaps instruction at (ram,0x10000405)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1000020c) */
/* WARNING: Removing unreachable block (ram,0x10000293) */

void __stdcall16far entry(void)

{
  int *piVar1;
  byte *pbVar2;
  uint *puVar3;
  char *pcVar4;
  code *pcVar5;
  long lVar6;
  ulong uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  byte bVar10;
  byte bVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint extraout_var;
  undefined2 extraout_var_00;
  uint *puVar17;
  undefined2 extraout_var_01;
  byte bVar18;
  byte bVar19;
  byte bVar23;
  undefined2 uVar20;
  int iVar21;
  undefined4 in_ECX;
  byte bVar24;
  byte extraout_DL;
  byte *in_BX;
  uint uVar25;
  char cVar27;
  uint *puVar26;
  undefined2 *puVar28;
  undefined2 *puVar29;
  undefined2 *puVar30;
  undefined2 *puVar31;
  undefined2 *puVar32;
  undefined2 *puVar33;
  undefined2 *puVar34;
  uint *puVar35;
  undefined2 *puVar36;
  undefined1 *puVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  undefined2 *in_EBP;
  undefined2 **ppuVar42;
  undefined2 uVar44;
  int unaff_SI;
  uint *puVar45;
  int iVar46;
  undefined2 *puVar47;
  byte *pbVar48;
  byte *pbVar49;
  undefined2 *puVar50;
  byte *pbVar51;
  undefined2 *puVar52;
  uint *unaff_DI;
  byte *pbVar53;
  undefined2 unaff_ES;
  undefined4 *puVar54;
  undefined2 *puVar55;
  undefined2 unaff_SS;
  undefined2 *puVar56;
  undefined2 in_FS;
  long in_GS_OFFSET;
  bool bVar57;
  bool bVar58;
  bool bVar59;
  byte in_AF;
  bool bVar60;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  undefined4 uVar61;
  undefined2 *puStack_4;
  ulong uVar22;
  ulong uVar43;
  
  puVar56 = (undefined2 *)&DAT_1070_1070;
  puStack_4 = (undefined2 *)0x32;
  INITTASK();
  puStack_4 = (undefined2 *)0x13a0;
  FUN_1068_244c();
  puStack_4 = (undefined2 *)&DAT_1070_1068;
  FUN_1068_2bf8();
  puStack_4 = (undefined2 *)&DAT_1070_1068;
  FUN_1068_18e3();
  puStack_4 = (undefined2 *)&DAT_1070_1068;
  FUN_1060_5085();
  puStack_4 = (undefined2 *)&DAT_1070_1060;
  FUN_1020_3900();
  puStack_4 = (undefined2 *)0x1020;
  FUN_1050_6e96();
  puStack_4 = (undefined2 *)0x1050;
  FUN_1038_3dbd();
  puStack_4 = (undefined2 *)0x1038;
  FUN_1030_3913();
  puStack_4 = (undefined2 *)0x1030;
  FUN_1030_096c();
  puStack_4 = (undefined2 *)0x1030;
  FUN_1000_3ee7();
  puStack_4 = (undefined2 *)0x1000;
  FUN_1020_272f();
  puStack_4 = (undefined2 *)0x1020;
  FUN_1010_236b();
  puStack_4 = (undefined2 *)0x1010;
  FUN_1018_32f2();
  puStack_4 = (undefined2 *)in_EBP;
  ppuVar42 = (undefined2 **)CONCAT22((int)((ulong)in_EBP >> 0x10),&puStack_4);
  puVar54 = (undefined4 *)&DAT_1070_1068;
  FUN_1068_288e();
  if (DAT_1070_0c56 == 0) {
    FUN_1058_6b94(DAT_1070_107e,(byte *)0x10680002);
    FUN_1058_7be5(DAT_1070_107e,&UNK_1058_0023);
    FUN_1058_6f68(DAT_1070_107e,(undefined2 *)&DAT_1070_0d4e,0x22);
    FUN_1058_6f68(DAT_1070_107e,(undefined2 *)&DAT_1070_0d9e,0x22);
    unaff_ES = (undefined2)((ulong)DAT_1070_107e >> 0x10);
    unaff_DI = (uint *)DAT_1070_107e;
    puVar54 = (undefined4 *)&DAT_1070_1058;
    FUN_1058_7003(DAT_1070_107e);
  }
  puVar15 = (uint *)ppuVar42;
  uVar44 = (undefined2)((ulong)ppuVar42 >> 0x10);
  uVar38 = *puVar15;
  *puVar15 = (uint)puVar54;
  puVar55 = (undefined2 *)&DAT_1070_1068;
  puVar15[-1] = 0xe7;
  uVar61 = FUN_1068_24dd();
  *(char *)(uVar38 + (int)unaff_DI) = *(char *)(uVar38 + (int)unaff_DI) + -0x32;
  bVar24 = (char)((ulong)uVar61 >> 0x10) + *(char *)(unaff_SI + -0x73ff);
  uVar20 = CONCAT11((char)((ulong)uVar61 >> 0x18),bVar24);
  piVar1 = (int *)((int)unaff_DI + uVar38 + 0xac01);
  *piVar1 = *piVar1 + (int)uVar61;
  puVar45 = (uint *)(unaff_SI + (int)uVar61);
  bVar10 = (byte)uVar61;
  pbVar2 = in_BX + (int)puVar45 + 0x583e;
  bVar11 = *pbVar2;
  bVar19 = *pbVar2;
  *pbVar2 = bVar19 + bVar24 + (0xa7 < bVar10);
  bVar23 = (byte)((ulong)in_ECX >> 8);
  *(char *)(uVar38 + 0x39) =
       *(char *)(uVar38 + 0x39) + bVar23 +
       (CARRY1(bVar11,bVar24) || CARRY1(bVar19 + bVar24,0xa7 < bVar10));
  *puVar15 = 0x9f10;
  bVar57 = 0xd8 < (byte)(bVar10 + 0x58) ||
           CARRY1(bVar10 + 0x7f,*(uint *)(in_BX + (int)puVar45 + 0x10) < uVar38);
  pbVar2 = (byte *)((int)puVar45 + 0x6011);
  bVar10 = (byte)in_BX;
  bVar58 = CARRY1(*pbVar2,bVar10) || CARRY1(*pbVar2 + bVar10,bVar57);
  *pbVar2 = *pbVar2 + bVar10 + bVar57;
  pbVar2 = (byte *)(uVar38 + 0x2a);
  bVar57 = CARRY1(*pbVar2,bVar10) || CARRY1(*pbVar2 + bVar10,bVar58);
  *pbVar2 = *pbVar2 + bVar10 + bVar58;
  bVar19 = (byte)in_ECX;
  bVar58 = CARRY1(bVar19,bVar19) || CARRY1(bVar19 * '\x02',bVar57);
  bVar18 = bVar19 * '\x02' + bVar57;
  pbVar2 = in_BX + (int)puVar45 + 0x10;
  bVar11 = (byte)(puVar15[1] >> 8);
  bVar19 = *pbVar2 + bVar11;
  bVar57 = CARRY1(*pbVar2,bVar11) || CARRY1(bVar19,bVar58);
  *pbVar2 = bVar19 + bVar58;
  bVar19 = -bVar57 + 0x50;
  bVar58 = 0xaf < (byte)-bVar57 || CARRY1(bVar19,bVar57);
  bVar59 = CARRY1(DAT_1070_604d,bVar24);
  bVar11 = DAT_1070_604d + bVar24;
  DAT_1070_604d = bVar11 + bVar58;
  in_BX[(int)unaff_DI] = in_BX[(int)unaff_DI] + bVar19 + bVar57 + (bVar59 || CARRY1(bVar11,bVar58));
  (in_BX + (int)puVar45)[0x10] = (in_BX + (int)puVar45)[0x10] - bVar10;
  in(uVar20);
  (in_BX + (int)puVar45)[0x10] = (in_BX + (int)puVar45)[0x10] - bVar10;
  puVar14 = unaff_DI + 1;
  puVar26 = puVar45 + 1;
  bVar19 = (byte)*(undefined2 *)((int)puVar15 + 3);
  bVar57 = CARRY1(bVar19,bVar23) || CARRY1(bVar19 + bVar23,*puVar45 < *unaff_DI);
  uVar13 = *(undefined2 *)((int)puVar15 + 5);
  bVar58 = CARRY1(DAT_1070_5031,bVar24) || CARRY1(DAT_1070_5031 + bVar24,bVar57);
  DAT_1070_5031 = DAT_1070_5031 + bVar24 + bVar57;
  pbVar2 = (byte *)((int)puVar14 + uVar38 + 0x4d);
  bVar11 = (byte)uVar13;
  bVar57 = CARRY1(*pbVar2,bVar11) || CARRY1(*pbVar2 + bVar11,bVar58);
  *pbVar2 = *pbVar2 + bVar11 + bVar58;
  *(undefined2 *)((int)puVar15 + 5) = uVar13;
  *(undefined2 *)((int)puVar15 + 3) = (int)CONCAT31((int3)((ulong)in_ECX >> 8),bVar18);
  *(undefined2 *)((int)puVar15 + 1) = uVar20;
  *(undefined2 *)((int)puVar15 + -1) = in_BX;
  *(int *)((int)puVar15 + -3) = (int)puVar15 + 7;
  *(uint *)((int)puVar15 + -5) = uVar38;
  *(int *)((int)puVar15 + -7) = (int)puVar26;
  *(int *)((int)puVar15 + -9) = (int)puVar14;
  pbVar2 = (byte *)((int)puVar26 + uVar38 + 0x5824);
  bVar24 = (byte)((uint)in_BX >> 8);
  bVar58 = CARRY1(*pbVar2,bVar24) || CARRY1(*pbVar2 + bVar24,bVar57);
  *pbVar2 = *pbVar2 + bVar24 + bVar57;
  puVar17 = puVar45 + 0x2832;
  bVar19 = (byte)*puVar17 + bVar18;
  bVar57 = CARRY1((byte)*puVar17,bVar18) || CARRY1(bVar19,bVar58);
  *(byte *)puVar17 = bVar19 + bVar58;
  pbVar2 = (byte *)((int)puVar45 + 0x582f);
  bVar58 = CARRY1(*pbVar2,bVar23) || CARRY1(*pbVar2 + bVar23,bVar57);
  *pbVar2 = *pbVar2 + bVar23 + bVar57;
  pbVar2 = (byte *)((int)puVar26 + uVar38 + 0x60);
  bVar57 = CARRY1(*pbVar2,bVar11) || CARRY1(*pbVar2 + bVar11,bVar58);
  *pbVar2 = *pbVar2 + bVar11 + bVar58;
  *(undefined2 *)((int)puVar15 + -0xb) = uVar13;
  pbVar2 = (byte *)(uVar38 + (int)puVar26);
  bVar58 = CARRY1(*pbVar2,bVar24) || CARRY1(*pbVar2 + bVar24,bVar57);
  *pbVar2 = *pbVar2 + bVar24 + bVar57;
  bVar57 = bVar11 < 0x50 || (byte)(bVar11 + 0xb0) < bVar58;
  bVar10 = (bVar11 + 0xb0) - bVar58;
  pbVar2 = in_BX + (int)puVar14;
  bVar19 = *pbVar2;
  bVar11 = *pbVar2;
  *pbVar2 = bVar11 + bVar24 + bVar57;
  bVar57 = 0x99 < bVar10 || (CARRY1(bVar19,bVar24) || CARRY1(bVar11 + bVar24,bVar57));
  pbVar2 = (byte *)((int)puVar14 + uVar38 + 0x5060);
  bVar58 = CARRY1(*pbVar2,bVar24) || CARRY1(*pbVar2 + bVar24,bVar57);
  *pbVar2 = *pbVar2 + bVar24 + bVar57;
  pbVar2 = in_BX;
  bVar57 = CARRY1(*pbVar2,bVar18) || CARRY1(*pbVar2 + bVar18,bVar58);
  *pbVar2 = *pbVar2 + bVar18 + bVar58;
  pbVar53 = (byte *)*(undefined2 *)((int)puVar15 + -9);
  iVar46 = *(int *)((int)puVar15 + -7);
  iVar39 = *(int *)((int)puVar15 + -5);
  uVar43 = CONCAT22(uVar44,iVar39);
  uVar25 = *(uint *)((int)puVar15 + -1);
  uVar38 = *(uint *)((int)puVar15 + 1);
  uVar16 = (uint)((ulong)in_ECX >> 0x10);
  uVar20 = *(undefined2 *)((int)puVar15 + 3);
  uVar13 = *(undefined2 *)((int)puVar15 + 5);
  *(undefined2 *)((int)puVar15 + 5) = uVar13;
  pbVar2 = pbVar53;
  bVar19 = *pbVar2 + (byte)uVar38;
  bVar58 = CARRY1(*pbVar2,(byte)uVar38) || CARRY1(bVar19,bVar57);
  *pbVar2 = bVar19 + bVar57;
  iVar21 = *(int *)((int)puVar15 + 5);
  *(undefined2 *)(iVar21 + -2) = uVar13;
  bVar19 = (byte)((uint)uVar20 >> 8);
  bVar23 = (byte)uVar20;
  bVar24 = bVar19 * '\x02' + bVar58;
  *(undefined2 *)(iVar21 + -4) = uVar13;
  *(undefined2 *)(iVar21 + -6) = CONCAT11(bVar24,bVar23);
  *(uint *)(iVar21 + -8) = uVar38;
  *(uint *)(iVar21 + -10) = uVar25;
  *(int *)(iVar21 + -0xc) = iVar21 + -2;
  *(int *)(iVar21 + -0xe) = iVar39;
  *(int *)(iVar21 + -0x10) = iVar46;
  *(undefined2 *)(iVar21 + -0x12) = pbVar53;
  *(undefined2 *)(iVar21 + -0x14) = uVar13;
  cVar27 = (char)((uint)uVar13 >> 8);
  *pbVar53 = *pbVar53 + cVar27 + (CARRY1(bVar19,bVar19) || CARRY1(bVar19 * '\x02',bVar58));
  bVar10 = 9 < ((byte)uVar13 & 0xf) | 9 < (bVar10 & 0xf) | in_AF;
  bVar19 = (byte)uVar13 + bVar10 * -6;
  bVar18 = bVar19 & 0xf;
  *(uint *)(iVar21 + -0x16) = CONCAT11(cVar27 - bVar10,bVar19) & 0xff0f;
  pbVar2 = (byte *)(uVar25 + 0x5839);
  bVar57 = CARRY1(*pbVar2,bVar24) || CARRY1(*pbVar2 + bVar24,bVar10);
  *pbVar2 = *pbVar2 + bVar24 + bVar10;
  pbVar2 = pbVar53 + iVar39 + 0x3d;
  bVar19 = *pbVar2;
  bVar11 = *pbVar2 + bVar18;
  *pbVar2 = bVar11 + bVar57;
  uVar13 = *(undefined2 *)(iVar21 + -0x16);
  cVar27 = (char)(uVar25 >> 8);
  pbVar53[iVar39] = pbVar53[iVar39] + cVar27 + (CARRY1(bVar19,bVar18) || CARRY1(bVar11,bVar57));
  bVar19 = (byte)uVar13;
  pbVar2 = (byte *)(iVar46 + 0x3e);
  bVar57 = CARRY1(*pbVar2,bVar19) || CARRY1(*pbVar2 + bVar19,bVar19 < 0x58);
  *pbVar2 = *pbVar2 + bVar19 + (bVar19 < 0x58);
  iVar40 = *(int *)(iVar21 + -0x14);
  pbVar2 = (byte *)(iVar39 + iVar46);
  bVar11 = *pbVar2;
  bVar19 = *pbVar2;
  *pbVar2 = bVar19 + bVar24 + bVar57;
  *(int *)(iVar21 + -0x14) = iVar40;
  *pbVar53 = *pbVar53 + cVar27 + (CARRY1(bVar11,bVar24) || CARRY1(bVar19 + bVar24,bVar57));
  puVar17 = (uint *)(uVar25 + iVar46 + 0x10);
  *puVar17 = *puVar17 ^ uVar25;
  puVar47 = (undefined2 *)(iVar46 + 1);
  uVar13 = *(undefined2 *)(iVar21 + -0x14);
  pbVar2 = pbVar53 + iVar40 + 0x5f;
  bVar19 = *pbVar2;
  bVar18 = (byte)((uint)uVar13 >> 8);
  *pbVar2 = *pbVar2 + bVar18;
  *(undefined2 *)(iVar21 + -0x14) = uVar13;
  bVar24 = (byte)((uint)iVar40 >> 8);
  bVar11 = bVar24 + bVar18;
  bVar58 = CARRY1(bVar24,bVar18) || CARRY1(bVar11,CARRY1(bVar19,bVar18));
  cVar27 = bVar11 + CARRY1(bVar19,bVar18);
  iVar46 = CONCAT11(cVar27,(char)iVar40);
  *(undefined2 *)(iVar21 + -0x16) = puVar47;
  puVar17 = (uint *)((ulong)extraout_var << 0x10);
  pbVar2 = (byte *)(iVar46 + (int)puVar47);
  bVar19 = *pbVar2;
  bVar11 = *pbVar2 + bVar23;
  bVar57 = CARRY1(bVar11,bVar58);
  *pbVar2 = bVar11 + bVar58;
  puVar29 = (undefined2 *)(iVar21 + -0x16);
  *(int *)(iVar21 + -0x16) = iVar21 + -0x14;
  if (CARRY1(bVar19,bVar23) || bVar57) {
    uVar22 = (ulong)uVar16 << 0x10;
code_r0x100001f2:
    uVar13 = in(uVar38);
    *(undefined2 *)pbVar53 = uVar13;
    pbVar53 = (byte *)*puVar29;
    puVar47 = (undefined2 *)puVar29[1];
    iVar21 = puVar29[2];
    uVar43 = CONCAT22((int)(uVar43 >> 0x10),iVar21);
    puVar26 = (uint *)puVar29[4];
    uVar38 = puVar29[5];
    uVar13 = (undefined2)((ulong)puVar17 >> 0x10);
    uVar16 = puVar29[7];
    puVar34 = puVar29 + 8;
    uVar25 = puVar29[6] ^ *(uint *)(in_GS_OFFSET + uVar43 + 0x6f);
    uVar22 = CONCAT22((int)(uVar22 >> 0x10),uVar25);
    bVar19 = (byte)uVar38;
    if (uVar25 == 0) {
      puVar30 = puVar29 + 7;
      puVar34 = puVar29 + 7;
      puVar29[7] = iVar21;
      puVar17 = (uint *)((int)puVar26 + (int)puVar47);
      uVar25 = *puVar17;
      *puVar17 = *puVar17 - uVar16;
      pbVar2 = (byte *)((int)puVar26 + (int)puVar47);
      bVar11 = *pbVar2;
      bVar18 = *pbVar2 + bVar19;
      bVar57 = CARRY1(bVar18,uVar25 < uVar16);
      bVar58 = CARRY1(bVar11,bVar19) || bVar57;
      *pbVar2 = bVar18 + (uVar25 < uVar16);
      puVar17 = (uint *)CONCAT22(uVar13,(uint *)(uVar16 - 1));
      pbVar51 = (byte *)(puVar47 + 1);
      out(*puVar47,uVar38);
      if ((uint *)(uVar16 - 1) != (uint *)0x0) goto LAB_1000_0207;
      bVar59 = true;
      if (!CARRY1(bVar11,bVar19) && !bVar57) goto code_r0x100002b7;
      puVar32 = (undefined2 *)((int)puVar29 + 0xf);
code_r0x10000251:
      puVar47 = (undefined2 *)((int)puVar32 + 1);
      puVar34 = (undefined2 *)((int)puVar32 + 1);
      bVar57 = (int)((int)puVar32 + 1) < 0;
      pbVar2 = pbVar51;
      pbVar51 = pbVar51 + 2;
      out(*(undefined2 *)pbVar2,uVar38);
      if (bVar58 || puVar32 == (undefined2 *)0xffff) {
code_r0x10000256:
        *(undefined2 *)((int)puVar47 + -2) = puVar55;
        puVar55 = (undefined2 *)0x1210;
        *(undefined2 *)((int)puVar47 + -4) = 0x25b;
        uVar61 = FUN_1210_001a();
        uVar38 = (uint)((ulong)uVar61 >> 0x10);
        puVar14 = (uint *)((int)uVar61 + -1);
        puVar17 = (uint *)CONCAT22(extraout_var_01,puVar14);
        pbVar48 = pbVar51 + 2;
        out(*(undefined2 *)pbVar51,uVar38);
        pbVar51 = (byte *)0x0;
        if (puVar14 != (uint *)0x0) goto code_r0x1000025f;
        goto LAB_1000_02a8;
      }
LAB_1000_02c4:
      if (!bVar57) {
        puVar3 = (uint *)(pbVar53 + 0x6f);
        *puVar3 = *puVar3 ^ (uint)uVar22;
        if (*puVar3 == 0) {
          *(int *)((int)puVar34 + -2) = (int)uVar43;
          pbVar2 = pbVar51 + (int)uVar43 + 3;
          bVar19 = *pbVar2;
          cVar27 = (char)((ulong)puVar17 >> 8);
          *pbVar2 = *pbVar2 + cVar27;
          if (SCARRY1(bVar19,cVar27) == (char)*pbVar2 < '\0') {
            *(byte *)((int)puVar26 + (int)pbVar51) =
                 *(byte *)((int)puVar26 + (int)pbVar51) + (char)puVar17;
            *(undefined2 *)((int)puVar34 + -4) = unaff_ES;
            *(undefined2 *)((int)puVar34 + -6) = (uint *)puVar17;
            pbVar53 = (byte *)*(undefined2 *)((int)puVar34 + -6);
            pbVar51 = (byte *)*(undefined2 *)((int)puVar34 + -4);
            uVar43 = (ulong)*(uint *)((int)puVar34 + -2);
            puVar26 = (uint *)*(undefined2 *)((int)puVar34 + 2);
            uVar38 = *(uint *)((int)puVar34 + 4);
            uVar22 = CONCAT22((int)(uVar22 >> 0x10),*(undefined2 *)((int)puVar34 + 6));
            puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),
                                       (uint *)*(undefined2 *)((int)puVar34 + 8));
          }
          else {
            *(char *)0x6150 = *(char *)0x6150 + (char)puVar17;
          }
          pbVar2 = pbVar51;
          pbVar51 = pbVar51 + 1;
          out(*pbVar2,uVar38);
          goto LAB_1000_02da;
        }
        puVar35 = (uint *)((int)puVar34 + -2);
        puVar34 = (undefined2 *)((int)puVar34 + -2);
        *puVar35 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                   (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar3 < 0) * 0x80 |
                   (uint)(bVar10 & 1) * 0x10 | (uint)((POPCOUNT(*puVar3 & 0xff) & 1U) == 0) * 4;
      }
LAB_1000_033a:
      puVar50 = (undefined2 *)*puVar34;
      pbVar51 = (byte *)puVar34[1];
      uVar43 = (ulong)(uint)puVar34[2];
      puVar26 = (uint *)puVar34[4];
      uVar38 = puVar34[5];
      uVar22 = (ulong)(uint)puVar34[6];
      puVar47 = puVar34 + 8;
      puVar17 = (uint *)((ulong)(uint)puVar34[7] ^ 0x9c);
      *(uint *)pbVar51 = *(int *)pbVar51 + uVar38;
      bVar19 = (byte)puVar17;
      *(char *)&DAT_1070_614c = *(char *)&DAT_1070_614c + bVar19;
      *(uint *)((byte *)((int)puVar26 + (int)pbVar51) + 0xc01) =
           *(uint *)((byte *)((int)puVar26 + (int)pbVar51) + 0xc01) ^ (uint)(puVar34 + 8);
      pbVar2 = (byte *)&DAT_1070_6954;
      bVar57 = CARRY1(*pbVar2,bVar19);
      *pbVar2 = *pbVar2 + bVar19;
      pbVar53 = (byte *)(puVar50 + 1);
      uVar13 = in(uVar38);
      *puVar50 = uVar13;
LAB_1000_0351:
      puVar14 = (uint *)puVar17;
      if (!bVar57) {
        pbVar2 = pbVar53;
        pbVar53 = pbVar53 + 1;
        *pbVar2 = *pbVar51;
        *(byte **)(byte *)((int)puVar26 + (int)(pbVar51 + 1)) =
             (byte *)(*(int *)(byte *)((int)puVar26 + (int)(pbVar51 + 1)) + (int)puVar26);
        *(byte *)((int)puVar26 + (int)pbVar53) =
             *(byte *)((int)puVar26 + (int)pbVar53) + (char)uVar22;
        uVar43 = (ulong)(uint)(*(int *)(pbVar51 + (int)uVar43 + 0x6e) * 0x6554);
        pbVar48 = pbVar51;
        goto joined_r0x1000035f;
      }
      goto LAB_1000_0386;
    }
    bVar11 = *(byte *)((int)puVar26 + (int)puVar47);
    *(char *)(iVar21 + (int)puVar47) =
         *(char *)(iVar21 + (int)puVar47) + bVar19 +
         ((byte)uVar16 < *(byte *)((int)puVar26 + (int)puVar47));
    puVar17 = (uint *)CONCAT22(uVar13,(uint *)((int)CONCAT31((int3)(CONCAT22(uVar13,uVar16) >> 8),
                                                             (byte)uVar16 - bVar11) + -1));
    pbVar51 = (byte *)(puVar47 + 1);
    out(*puVar47,uVar38);
LAB_1000_026d:
    puVar56 = (undefined2 *)((ulong)*(uint **)(pbVar51 + (int)uVar43) >> 0x10);
    puVar26 = (uint *)*(uint **)(pbVar51 + (int)uVar43);
    pbVar2 = (byte *)((int)puVar26 + (int)pbVar51);
    bVar19 = *pbVar2;
    *pbVar2 = *pbVar2 + (byte)uVar38;
    cVar27 = (char)uVar22 + ((byte *)((int)puVar26 + (int)pbVar51))[0x6f] +
             CARRY1(bVar19,(byte)uVar38);
    uVar22 = CONCAT31((int3)(uVar22 >> 8),cVar27);
    bVar57 = cVar27 < '\0';
    puVar50 = puVar34;
    if (cVar27 == '\0') {
LAB_1000_02bf:
      uVar43 = (ulong)(uint)(*(int *)(pbVar51 + (int)uVar43 + 0x6e) * 0x6554);
      goto LAB_1000_02c4;
    }
code_r0x10000276:
    uVar13 = in(uVar38);
    *(undefined2 *)pbVar53 = uVar13;
    pbVar53 = (byte *)*puVar50;
    puVar52 = (undefined2 *)puVar50[1];
    uVar43 = CONCAT22((int)(uVar43 >> 0x10),puVar50[2]);
    puVar26 = (uint *)puVar50[4];
    uVar38 = puVar50[5];
    uVar22 = CONCAT22((int)(uVar22 >> 0x10),puVar50[6]);
    puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),(uint *)puVar50[7]);
    puVar47 = puVar50 + 8;
    puVar3 = (uint *)(in_GS_OFFSET + uVar43 + 0x6f);
    *puVar3 = *puVar3 ^ puVar50[6];
    if (*puVar3 == 0) {
      puVar34 = (undefined2 *)((int)puVar50 + 0x11);
      puVar47 = (undefined2 *)((int)puVar50 + 0x11);
      pbVar49 = (byte *)(puVar52 + 1);
      out(*puVar52,uVar38);
      if (puVar50 == (undefined2 *)0xffef) goto code_r0x10000284;
    }
LAB_1000_02f2:
    ((byte *)((int)puVar26 + (int)pbVar53))[0x6d] =
         ((byte *)((int)puVar26 + (int)pbVar53))[0x6d] | (byte)uVar22;
    pbVar53 = (byte *)*puVar47;
    uVar43 = (ulong)(uint)puVar47[2];
    puVar26 = (uint *)puVar47[4];
    uVar38 = puVar47[5];
    uVar22 = CONCAT22((int)(uVar22 >> 0x10),puVar47[6]);
    pbVar51 = (byte *)(puVar47[1] + 1);
    puVar34 = puVar47 + 9;
    puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),(uint *)puVar47[8]);
LAB_1000_02fa:
    uVar16 = (uint)uVar22;
    *(uint *)((byte *)((int)puVar26 + (int)pbVar51) + 0xc01) =
         *(uint *)((byte *)((int)puVar26 + (int)pbVar51) + 0xc01) ^ uVar16;
    pbVar2 = (byte *)&DAT_1070_6954;
    bVar19 = *pbVar2;
    bVar11 = (byte)puVar17;
    *pbVar2 = *pbVar2 + bVar11;
    bVar57 = *pbVar2 == 0;
    pbVar2 = pbVar53;
    pbVar53 = pbVar53 + 2;
    uVar13 = in(uVar38);
    *(undefined2 *)pbVar2 = uVar13;
    bVar58 = true;
    if (CARRY1(bVar19,bVar11)) goto LAB_1000_0337;
    *(undefined2 *)(byte *)((int)puVar26 + (int)pbVar53) = unaff_ES;
    *(byte *)((int)puVar26 + (int)pbVar51) = *(byte *)((int)puVar26 + (int)pbVar51) + bVar11;
    puVar3 = (uint *)((byte *)((int)puVar26 + (int)pbVar51) + 0x6f);
    *puVar3 = *puVar3 | uVar16;
    if (*puVar3 != 0) {
      uVar13 = in(uVar38);
      *(undefined2 *)pbVar53 = uVar13;
      puVar50 = (undefined2 *)*puVar34;
      puVar47 = (undefined2 *)puVar34[1];
      iVar40 = puVar34[4];
      uVar38 = puVar34[5];
      uVar13 = (undefined2)((ulong)puVar17 >> 0x10);
      iVar21 = puVar34[7];
      puVar17 = (uint *)(in_GS_OFFSET + CONCAT22(uVar13,iVar21) + 0x9001001);
      *puVar17 = *puVar17 ^ uVar38;
      out(*puVar47,uVar38);
      if (iVar21 == 1) {
        pcVar4 = (char *)((int)puVar47 + iVar40 + 2);
        *pcVar4 = *pcVar4 - (char)uVar38;
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      uVar20 = in(uVar38);
      *puVar50 = uVar20;
      pbVar53 = (byte *)puVar34[8];
      pbVar51 = (byte *)puVar34[9];
      uVar43 = (ulong)(uint)puVar34[10];
      puVar26 = (uint *)puVar34[0xc];
      uVar38 = puVar34[0xd];
      uVar22 = CONCAT22((int)(uVar22 >> 0x10),puVar34[0xe]);
      puVar17 = (uint *)CONCAT22(uVar13,(uint *)puVar34[0xf]);
      puVar47 = puVar34 + 0x10;
      goto LAB_1000_031f;
    }
    puVar3 = (uint *)((int)uVar43 + 0x69);
    *puVar3 = *puVar3 | uVar16;
    pbVar48 = (byte *)*puVar3;
    puVar34[-1] = 0x6e;
    puVar47 = puVar34 + -2;
    puVar34[-2] = puVar34 + -1;
joined_r0x1000035f:
    if (-1 < (int)pbVar48) goto code_r0x10000361;
  }
  else {
    if (CARRY1(bVar19,bVar23) || bVar57) {
      iVar46 = CONCAT11(cVar27,(char)iVar40 + cVar27);
    }
    else {
      in_IF = 1;
    }
    puVar55 = (undefined2 *)0x1000;
    pcVar5 = (code *)*(undefined2 *)((int)puVar47 + iVar39 + 7);
    puVar28 = (undefined2 *)(iVar21 + -0x19);
    *(undefined2 *)(iVar21 + -0x19) = 0x192;
    uVar13 = (*pcVar5)();
    pbVar2 = (byte *)(iVar46 + (int)puVar47);
    bVar19 = *pbVar2;
    *pbVar2 = *pbVar2 + extraout_DL;
    *(char *)(iVar46 + (int)puVar47) =
         *(char *)(iVar46 + (int)puVar47) + (char)uVar13 + CARRY1(bVar19,extraout_DL);
    *puVar47 = uVar13;
    *(char *)(iVar46 + (int)puVar47) = *(char *)(iVar46 + (int)puVar47) + extraout_DL;
    pbVar53 = (byte *)*puVar28;
    pbVar48 = (byte *)puVar28[1];
    iVar40 = puVar28[2];
    uVar43 = CONCAT22(uVar44,iVar40);
    puVar26 = (uint *)puVar28[4];
    uVar38 = puVar28[5];
    iVar21 = puVar28[6];
    puVar14 = (uint *)puVar28[7];
    puVar17 = (uint *)CONCAT22(extraout_var_00,puVar14);
    puVar30 = puVar28 + 8;
    if (iVar46 == -1) {
      uVar22 = CONCAT22(uVar16,iVar21) & 0xffffff00;
LAB_1000_0207:
      uVar13 = in(uVar38);
      *(undefined2 *)pbVar53 = uVar13;
      pbVar53 = (byte *)*puVar30;
      pbVar48 = (byte *)puVar30[1];
      uVar43 = CONCAT22((int)(uVar43 >> 0x10),puVar30[2]);
      puVar26 = (uint *)puVar30[4];
      uVar38 = puVar30[5];
      uVar13 = (undefined2)((ulong)puVar17 >> 0x10);
      puVar14 = (uint *)puVar30[7];
      puVar17 = (uint *)CONCAT22(uVar13,puVar14);
      bVar19 = (byte)puVar30[6] ^ *(byte *)(in_GS_OFFSET + uVar43 + 0x6f);
      uVar22 = CONCAT31((int3)(CONCAT22((int)(uVar22 >> 0x10),puVar30[6]) >> 8),bVar19);
      puVar34 = puVar30 + 8;
      if (bVar19 != 0) {
LAB_1000_0282_1:
        pbVar49 = pbVar48 + 1;
        out(*pbVar48,uVar38);
code_r0x10000284:
        uVar13 = (undefined2)((ulong)puVar17 >> 0x10);
        puVar14 = (uint *)((int)(uint *)puVar17 + 1);
        puVar17 = (uint *)CONCAT22(uVar13,puVar14);
        *(byte *)((int)puVar26 + (int)pbVar49) =
             *(byte *)((int)puVar26 + (int)pbVar49) | (byte)puVar14;
        pbVar2 = (byte *)((int)puVar26 + (int)pbVar53);
        bVar19 = *pbVar2;
        *pbVar2 = *pbVar2 + (byte)uVar22;
        pbVar51 = pbVar49 + 3;
        out(*(undefined2 *)(pbVar49 + 1),uVar38);
        if (!CARRY1(bVar19,(byte)uVar22)) {
          puVar34[-1] = puVar14;
          puVar47 = (undefined2 *)puVar34[-1];
          pbVar51 = (byte *)*puVar34;
          puVar26 = (uint *)puVar34[3];
          uVar38 = puVar34[4];
          uVar22 = CONCAT22((int)(uVar22 >> 0x10),puVar34[5]);
          puVar17 = (uint *)CONCAT22(uVar13,(uint *)puVar34[6]);
          puVar33 = puVar34 + 7;
          *(byte *)((int)puVar26 + (int)pbVar51) =
               *(byte *)((int)puVar26 + (int)pbVar51) + (char)uVar38;
          uVar38 = uVar38 | *(uint *)(pbVar51 + 0x69);
          pbVar53 = (byte *)(puVar47 + 1);
          uVar13 = in(uVar38);
          *puVar47 = uVar13;
          goto code_r0x1000029d;
        }
        goto LAB_1000_02fa;
      }
      puVar47 = puVar30 + 7;
      puVar30[7] = puVar30[2];
      bVar11 = (byte)puVar14;
      bVar19 = *(byte *)((int)puVar26 + (int)pbVar48);
      *(byte *)((int)puVar26 + (int)pbVar48) =
           *(byte *)((int)puVar26 + (int)pbVar48) + (char)uVar38 +
           (bVar11 < *(byte *)((int)puVar26 + (int)pbVar48));
      puVar26 = (uint *)((int)CONCAT31((int3)((ulong)puVar17 >> 8),bVar11 - bVar19) + -1);
      puVar17 = (uint *)CONCAT22(uVar13,puVar26);
      bVar57 = puVar26 == (uint *)0x0;
      pbVar51 = pbVar48 + 2;
      out(*(undefined2 *)pbVar48,uVar38);
code_r0x1000021a:
      uVar44 = (undefined2)(uVar43 >> 0x10);
      uVar16 = (uint)(uVar22 >> 0x10);
      if (!bVar57) goto code_r0x1000021c;
      out(*(undefined2 *)pbVar51,uVar38);
code_r0x1000025f:
      uVar13 = in(uVar38);
      *(undefined2 *)pbVar53 = uVar13;
      pbVar53 = (byte *)*puVar47;
      pbVar51 = (byte *)puVar47[1];
      uVar43 = CONCAT22((int)(uVar43 >> 0x10),puVar47[2]);
      puVar26 = (uint *)puVar47[4];
      uVar38 = puVar47[5];
      puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),(uint *)puVar47[7]);
      bVar19 = (byte)puVar47[6] ^ *(byte *)(in_GS_OFFSET + uVar43 + 0x6f);
      uVar22 = CONCAT31((int3)(CONCAT22((int)(uVar22 >> 0x10),puVar47[6]) >> 8),bVar19);
      if (bVar19 == 0) {
        puVar34 = (undefined2 *)((int)puVar47 + 0x11);
        pbVar2 = pbVar51;
        pbVar51 = pbVar51 + 2;
        out(*(undefined2 *)pbVar2,uVar38);
        if (puVar47 == (undefined2 *)0xffef) goto LAB_1000_026d;
      }
      pbVar2 = pbVar53;
      pbVar53 = pbVar53 + 1;
      bVar19 = in(uVar38);
      *pbVar2 = bVar19;
LAB_1000_02da:
      pbVar2 = pbVar53;
      pbVar53 = pbVar53 + 1;
      bVar19 = in(uVar38);
      *pbVar2 = bVar19;
      *(uint *)((byte *)((int)puVar26 + (int)pbVar51) + 0x401) =
           *(uint *)((byte *)((int)puVar26 + (int)pbVar51) + 0x401) ^ (uint)(uint *)puVar17;
      *pbVar51 = *pbVar51 + (char)uVar22;
      uVar16 = (int)uVar43 - 1;
      uVar43 = (ulong)uVar16;
      puVar8 = (undefined1 *)((long)*(int *)((byte *)((int)puVar26 + (int)pbVar53) + 0x50) * 0x616c)
      ;
      puVar47 = (undefined2 *)puVar8;
      bVar57 = (undefined1 *)(long)(int)puVar47 != puVar8;
      if ((int)uVar16 < 0) {
        if (!bVar57) {
          *(byte *)((int)puVar26 + (int)pbVar51) =
               *(byte *)((int)puVar26 + (int)pbVar51) | (byte)puVar17;
          goto LAB_1000_02f2;
        }
        goto LAB_1000_031f;
      }
      goto LAB_1000_0351;
    }
    puVar47 = (undefined2 *)0x7;
    pbVar2 = pbVar48;
    bVar19 = *pbVar2;
    *pbVar2 = *pbVar2 + (byte)iVar21;
    pbVar51 = pbVar48 + 3;
    out(*(undefined2 *)(pbVar48 + 1),uVar38);
    if (CARRY1(bVar19,(byte)iVar21)) {
code_r0x1000021c:
      uVar13 = in(uVar38);
      *(undefined2 *)pbVar53 = uVar13;
      pbVar53 = (byte *)*puVar47;
      pbVar51 = (byte *)puVar47[1];
      uVar43 = CONCAT22(uVar44,puVar47[2]);
      puVar26 = (uint *)puVar47[4];
      uVar38 = puVar47[5];
      uVar22 = CONCAT22(uVar16,puVar47[6]);
      puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),(uint *)puVar47[7]);
      puVar31 = puVar47 + 8;
      puVar33 = puVar47 + 8;
      puVar3 = (uint *)(in_GS_OFFSET + uVar43 + 0x6f);
      *puVar3 = *puVar3 ^ puVar47[6];
      bVar58 = false;
      bVar57 = false;
      if (*puVar3 == 0) {
code_r0x10000225:
        puVar50 = (undefined2 *)((int)puVar31 + -2);
        puVar34 = (undefined2 *)((int)puVar31 + -2);
        *(undefined2 *)((int)puVar31 + -2) = (int)uVar43;
        if (bVar58) goto LAB_1000_026d;
code_r0x10000229:
        bVar19 = (byte)puVar17 - *(byte *)((int)puVar26 + (int)pbVar51);
        pbVar51[(int)uVar43] =
             pbVar51[(int)uVar43] + (char)uVar38 +
             ((byte)puVar17 < *(byte *)((int)puVar26 + (int)pbVar51) || bVar19 < bVar57);
        uVar13 = (undefined2)((ulong)puVar17 >> 0x10);
        puVar26 = (uint *)((int)CONCAT31((int3)((ulong)puVar17 >> 8),bVar19 - bVar57) + -1);
        puVar17 = (uint *)CONCAT22(uVar13,puVar26);
        out(*(undefined2 *)pbVar51,uVar38);
        if (puVar26 != (uint *)0x0) {
          uVar20 = in(uVar38);
          *(undefined2 *)pbVar53 = uVar20;
          pbVar53 = (byte *)*puVar50;
          uVar43 = CONCAT22((int)(uVar43 >> 0x10),puVar50[2]);
          puVar26 = (uint *)puVar50[4];
          uVar38 = puVar50[5];
          uVar22 = CONCAT22((int)(uVar22 >> 0x10),puVar50[6]);
          puVar47 = puVar50 + 8;
          bVar58 = false;
          bVar19 = (byte)puVar50[7];
          bVar11 = bVar19 ^ 0x4d;
          puVar17 = (uint *)(CONCAT31((int3)(CONCAT22(uVar13,puVar50[7]) >> 8),bVar19) ^ 0x4d);
          bVar60 = (char)bVar11 < '\0';
          pbVar51 = (byte *)((undefined2 *)puVar50[1] + 1);
          out(*(undefined2 *)puVar50[1],uVar38);
          pbVar48 = pbVar51;
          if (bVar11 == 0) {
            puVar47 = (undefined2 *)((int)puVar50 + 0x11);
            bVar60 = (int)((int)puVar50 + 0x11) < 0;
            bVar59 = puVar50 == (undefined2 *)0xffef;
            goto code_r0x1000023c;
          }
          goto LAB_1000_02ad;
        }
        *(uint *)(pbVar53 + 0x6f) = *(uint *)(pbVar53 + 0x6f) ^ (uint)uVar22;
        goto code_r0x10000276;
      }
code_r0x1000029d:
      puVar47 = (undefined2 *)((int)puVar33 + -2);
      *(undefined2 **)(undefined1 *)((int)puVar33 + -2) = puVar33;
      uVar7 = (long)*(int *)(pbVar53 + 0x65) * 0x2572;
      uVar43 = uVar7 & 0xffff;
      uVar16 = (uint)((long)(int)uVar7 != uVar7);
      puVar14 = (uint *)puVar17;
      uVar25 = (int)puVar14 - *(int *)(byte *)((int)puVar26 + (int)pbVar51);
      puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),(uint *)(uVar25 - uVar16));
      pbVar51[(int)uVar7] =
           pbVar51[(int)uVar7] + (char)uVar38 +
           (puVar14 < *(uint **)(byte *)((int)puVar26 + (int)pbVar51) || uVar25 < uVar16);
      pbVar48 = pbVar51 + -1;
      pbVar51 = pbVar48;
LAB_1000_02a8:
      bVar60 = (int)pbVar51 < 0;
      uVar43 = (ulong)(uint)(*(int *)(pbVar48 + (int)uVar43 + 0x6e) * 0x6554);
    }
    else {
      iVar21 = iVar21 + 1;
      uVar22 = CONCAT22(uVar16,iVar21);
      puVar3 = (uint *)(pbVar48 + 0x6c);
      iVar46 = ((uint)pbVar51 & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar46) * iVar46;
      bVar19 = (byte)iVar21;
      bVar11 = (byte)uVar38;
      if (0 < iVar46) {
        pbVar2 = (byte *)((int)puVar26 + (int)pbVar51);
        bVar18 = *pbVar2;
        *pbVar2 = *pbVar2 + bVar11;
        pbVar2 = (byte *)((int)puVar26 + (int)pbVar51) + 0x6f;
        *pbVar2 = *pbVar2 + bVar19 + CARRY1(bVar18,bVar11);
        bVar57 = *pbVar2 == 0;
        goto code_r0x1000021a;
      }
      *(int *)0x5 = iVar21;
      *(uint *)((int)puVar26 + (int)pbVar51) =
           *(uint *)((int)puVar26 + (int)pbVar51) | (uint)puVar14;
      pbVar53[iVar40] = pbVar53[iVar40] + bVar19;
      *(undefined2 *)0x3 = 5;
      puVar47 = (undefined2 *)0x1;
      *(undefined2 *)0x1 = 3;
      lVar6 = (long)*(int *)(pbVar53 + 0x65) * 0x7b72;
      iVar21 = (int)lVar6;
      uVar43 = CONCAT22(uVar44,iVar21);
      bVar18 = (byte)puVar14;
      bVar57 = CARRY1(bVar18,iVar21 != lVar6);
      puVar17 = (uint *)CONCAT31((int3)((ulong)puVar17 >> 8),bVar18 + (iVar21 != lVar6));
      pbVar2 = (byte *)((int)puVar26 + (int)pbVar53);
      bVar23 = *pbVar2;
      bVar18 = *pbVar2;
      *pbVar2 = bVar18 + bVar19 + bVar57;
      pbVar49 = pbVar48 + 4;
      bVar60 = (int)pbVar49 < 0;
      bVar59 = pbVar49 == (byte *)0x0;
      pbVar51 = pbVar48 + 6;
      out(*(undefined2 *)pbVar49,uVar38);
      bVar58 = true;
      if (!CARRY1(bVar23,bVar19) && !CARRY1(bVar18 + bVar19,bVar57)) {
        bVar57 = SBORROW2((int)puVar26,1);
        puVar26 = (uint *)((int)puVar26 + -1);
        if (-1 < (int)puVar26) {
          puVar50 = (undefined2 *)0x2;
          bVar57 = false;
          goto code_r0x10000229;
        }
        puVar14 = puVar26;
        if (bVar57) goto code_r0x10000245;
        pbVar2 = (byte *)((int)puVar26 + (int)pbVar51);
        puVar14 = *(uint **)pbVar2;
        puVar15 = (uint *)puVar17;
        *(int *)pbVar2 = *(int *)pbVar2 - (int)puVar15;
        pbVar2 = (byte *)((int)puVar26 + (int)pbVar51);
        bVar57 = CARRY1(*pbVar2,bVar11) || CARRY1(*pbVar2 + bVar11,puVar14 < puVar15);
        *pbVar2 = *pbVar2 + bVar11 + (puVar14 < puVar15);
        puVar55 = (undefined2 *)0x1000;
        bVar58 = SBORROW2((int)puVar15,1);
        puVar17 = (uint *)CONCAT22(extraout_var_00,(uint *)((int)puVar15 + -1));
        pbVar2 = pbVar51;
        pbVar51 = pbVar48 + 8;
        out(*(undefined2 *)pbVar2,uVar38);
        if ((uint *)((int)puVar15 + -1) == (uint *)0x0) {
          puVar31 = (undefined2 *)0xffff;
          *(int *)0xffff = iVar21;
          goto code_r0x10000225;
        }
        uVar13 = in(uVar38);
        *(undefined2 *)pbVar53 = uVar13;
        pbVar53 = (byte *)*(undefined2 *)0x1;
        puVar50 = (undefined2 *)*(undefined2 *)0x3;
        iVar21 = *(int *)0x5;
        uVar43 = CONCAT22(uVar44,iVar21);
        puVar26 = (uint *)*(undefined2 *)0x9;
        uVar38 = *(uint *)0xb;
        uVar22 = CONCAT22(uVar16,*(undefined2 *)0xd);
        puVar47 = (undefined2 *)0x11;
        cVar27 = (char)*(undefined2 *)0xf;
        uVar16 = (uint)CONCAT31((int3)(CONCAT22(extraout_var_00,*(undefined2 *)0xf) >> 8),cVar27) ^
                 0x4d;
        pbVar51 = (byte *)(puVar50 + 1);
        out(*puVar50,uVar38);
        bVar19 = (byte)uVar38;
        if (cVar27 == 'M') {
          puVar29 = (undefined2 *)0xf;
          *(int *)0xf = iVar21;
          puVar17 = (uint *)((int)puVar26 + (int)pbVar51);
          uVar25 = *puVar17;
          *puVar17 = *puVar17 - uVar16;
          pbVar2 = (byte *)((int)puVar26 + (int)pbVar51);
          bVar58 = CARRY1(*pbVar2,bVar19) || CARRY1(*pbVar2 + bVar19,uVar25 < uVar16);
          *pbVar2 = *pbVar2 + bVar19 + (uVar25 < uVar16);
          puVar17 = (uint *)CONCAT22(extraout_var_00,(uint *)(uVar16 - 1));
          pbVar2 = pbVar51;
          pbVar51 = (byte *)(puVar50 + 2);
          out(*(undefined2 *)pbVar2,uVar38);
          if ((uint *)(uVar16 - 1) != (uint *)0x0) goto code_r0x100001f2;
          puVar47 = (undefined2 *)0x10;
          bVar60 = false;
          bVar59 = false;
          goto code_r0x1000023c;
        }
        pbVar51[iVar21] = pbVar51[iVar21] + bVar19;
        goto code_r0x10000256;
      }
code_r0x1000023c:
      pbVar48 = pbVar51 + 2;
      out(*(undefined2 *)pbVar51,uVar38);
      if (bVar58 || bVar59) {
        pbVar51 = pbVar51 + 4;
        out(*(undefined2 *)pbVar48,uVar38);
        bVar19 = (byte)puVar17 - *(byte *)((int)puVar26 + (int)pbVar51);
        pbVar51[(int)uVar43] =
             pbVar51[(int)uVar43] + (char)uVar38 +
             ((byte)puVar17 < *(byte *)((int)puVar26 + (int)pbVar51) || bVar19 < bVar58);
        puVar14 = (uint *)((int)CONCAT31((int3)((ulong)puVar17 >> 8),bVar19 - bVar58) + -1);
        puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),puVar14);
code_r0x10000245:
        pbVar48 = pbVar51 + 2;
        out(*(undefined2 *)pbVar51,uVar38);
        puVar34 = puVar47;
        if (puVar14 != (uint *)0x0) {
          uVar13 = in(uVar38);
          *(undefined2 *)pbVar53 = uVar13;
          pbVar53 = (byte *)*puVar47;
          pbVar51 = (byte *)puVar47[1];
          uVar43 = CONCAT22((int)(uVar43 >> 0x10),puVar47[2]);
          puVar26 = (uint *)puVar47[4];
          uVar38 = puVar47[5];
          puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),(uint *)puVar47[7]);
          puVar32 = puVar47 + 8;
          puVar34 = puVar47 + 8;
          bVar58 = false;
          uVar16 = puVar47[6] ^ *(uint *)(in_GS_OFFSET + uVar43 + 0x6f);
          uVar22 = CONCAT22((int)(uVar22 >> 0x10),uVar16);
          bVar57 = (int)uVar16 < 0;
          if (uVar16 == 0) goto code_r0x10000251;
          goto LAB_1000_02c4;
        }
        goto LAB_1000_0282_1;
      }
    }
LAB_1000_02ad:
    pbVar51 = pbVar48;
    if (bVar60) {
      *(uint *)(byte *)((int)puVar26 + (int)pbVar48) =
           *(int *)(byte *)((int)puVar26 + (int)pbVar48) + uVar38;
      *(byte *)((int)puVar26 + (int)pbVar53) = *(byte *)((int)puVar26 + (int)pbVar53) + (char)uVar22
      ;
    }
    else {
      puVar3 = (uint *)(pbVar53 + 0x6f);
      bVar58 = false;
      *puVar3 = *puVar3 ^ (uint)uVar22;
      if (*puVar3 == 0) {
        puVar34 = (undefined2 *)((int)puVar47 + 1);
        bVar59 = puVar47 == (undefined2 *)0xffff;
        pbVar51 = pbVar48 + 2;
        out(*(undefined2 *)pbVar48,uVar38);
code_r0x100002b7:
        puVar47 = puVar34;
        if (bVar58 || bVar59) {
          puVar14 = (uint *)puVar17;
          uVar16 = (int)puVar14 - *(int *)(byte *)((int)puVar26 + (int)pbVar51);
          puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),(uint *)(uVar16 - bVar58));
          *(byte *)((int)puVar26 + (int)pbVar51) =
               *(byte *)((int)puVar26 + (int)pbVar51) + (char)uVar38 +
               (puVar14 < *(uint **)(byte *)((int)puVar26 + (int)pbVar51) || uVar16 < bVar58);
          pbVar51 = pbVar51 + -1;
          bVar57 = (int)pbVar51 < 0;
          goto LAB_1000_02bf;
        }
      }
    }
    puVar17 = (uint *)CONCAT22((int)((ulong)puVar17 >> 0x10),(uint *)((int)(uint *)puVar17 + -1));
LAB_1000_031f:
    bVar19 = (byte)uVar38 ^ *(byte *)((long)puVar17 + in_GS_OFFSET + uVar22 + 0x48090010);
    uVar38 = CONCAT11((char)(uVar38 >> 8),bVar19);
    puVar14 = (uint *)(pbVar51 + 2);
    out(*(undefined2 *)pbVar51,uVar38);
    if (bVar19 != 0) {
      uVar13 = in(uVar38);
      *(undefined2 *)pbVar53 = uVar13;
      pbVar53 = (byte *)*puVar47;
      uVar43 = (ulong)(uint)puVar47[2];
      uVar38 = puVar47[5];
      uVar22 = (ulong)(uint)puVar47[6];
      puVar34 = puVar47 + 8;
      bVar58 = false;
      puVar26 = (uint *)(puVar47[4] ^
                        *(uint *)(in_GS_OFFSET +
                                 CONCAT22((int)((ulong)puVar17 >> 0x10),puVar47[7]) + 0x9001001));
      uVar16 = puVar47[7] - 1;
      puVar17 = (uint *)(ulong)uVar16;
      bVar57 = uVar16 == 0;
      pbVar51 = (byte *)((undefined2 *)puVar47[1] + 1);
      out(*(undefined2 *)puVar47[1],uVar38);
LAB_1000_0337:
      puVar14 = (uint *)puVar17;
      if (!bVar57) {
        uVar13 = in(uVar38);
        *(undefined2 *)pbVar53 = uVar13;
        goto LAB_1000_033a;
      }
      puVar47 = (undefined2 *)((int)puVar34 + -2);
      puVar37 = (undefined1 *)((int)puVar34 + -2);
      *(undefined2 **)(undefined1 *)((int)puVar34 + -2) = puVar34;
      bVar57 = false;
      if (bVar58) goto LAB_1000_03f3;
      goto LAB_1000_0386;
    }
    pbVar51 = (byte *)((int)puVar14 + *puVar14);
    *(byte *)((int)puVar26 + (int)pbVar51) =
         *(byte *)((int)puVar26 + (int)pbVar51) + CARRY2((uint)puVar14,*puVar14);
    unaff_SS = *puVar47;
    puVar47 = puVar47 + 1;
code_r0x10000361:
    *puVar26 = *puVar26 ^ (uint)(uint *)puVar17;
    bVar18 = (byte)uVar22;
    *(byte *)((int)puVar26 + (int)pbVar51) =
         *(byte *)((int)puVar26 + (int)pbVar51) | (byte)((uint)puVar26 >> 8);
    bVar10 = (char)uVar38 + (char)puVar26;
    uVar38 = CONCAT11((char)(uVar38 >> 8),bVar10);
    puVar3 = (uint *)((int)puVar26 + (int)pbVar51);
    uVar16 = *puVar3;
    uVar41 = (uint)uVar43;
    *puVar3 = *puVar3 + uVar41;
    puVar3 = (uint *)((int)puVar26 + (int)pbVar51);
    uVar25 = *puVar3;
    *puVar3 = (uint)((int)puVar47 + *puVar3);
    pbVar2 = pbVar51 + uVar41 + 0x3806;
    bVar19 = *pbVar2;
    bVar23 = (byte)(uVar22 >> 8);
    bVar11 = *pbVar2 + bVar23;
    *pbVar2 = bVar11 + CARRY2(uVar25,(uint)puVar47);
    pbVar53[uVar41] =
         pbVar53[uVar41] + (char)puVar17 +
         (CARRY1(bVar19,bVar23) || CARRY1(bVar11,CARRY2(uVar25,(uint)puVar47)));
    puVar3 = puVar26;
    bVar57 = CARRY1((byte)*puVar3,bVar10);
    *(byte *)puVar3 = (byte)*puVar3 + bVar10;
    *(undefined2 *)((int)puVar47 + -2) = unaff_ES;
    puVar14 = (uint *)((CONCAT11((char)((ulong)puVar17 >> 8) + bVar18 * '\x02' +
                                 CARRY2(uVar16,uVar41),(char)puVar17) ^ 0x10) + 1);
    pbVar2 = pbVar51 + uVar41 + 0x27;
    bVar19 = *pbVar2;
    bVar11 = *pbVar2;
    *pbVar2 = bVar11 + bVar18 + bVar57;
    *(byte *)((int)puVar26 + (int)pbVar51) =
         *(byte *)((int)puVar26 + (int)pbVar51) + bVar10 +
         (CARRY1(bVar19,bVar18) || CARRY1(bVar11 + bVar18,bVar57));
    bVar57 = false;
    pbVar51[0x66] = pbVar51[0x66] | bVar10;
LAB_1000_0386:
    iVar21 = (int)uVar43;
    if (bVar57) {
      puVar17 = (uint *)((int)puVar26 + (int)pbVar51);
      uVar16 = *puVar17;
      *puVar17 = (uint)(*puVar17 + (int)puVar14);
      pbVar2 = (byte *)(iVar21 + 6);
      bVar19 = *pbVar2;
      bVar11 = *pbVar2 + (byte)puVar14;
      *pbVar2 = bVar11 + CARRY2(uVar16,(uint)puVar14);
      *(byte *)((int)puVar26 + (int)pbVar51) =
           *(byte *)((int)puVar26 + (int)pbVar51) + (char)((uint)puVar26 >> 8) +
           (CARRY1(bVar19,(byte)puVar14) || CARRY1(bVar11,CARRY2(uVar16,(uint)puVar14)));
      pbVar2 = (byte *)((int)puVar26 + (int)pbVar51);
      bVar57 = CARRY1(*pbVar2,(byte)uVar22);
      *pbVar2 = *pbVar2 + (byte)uVar22;
      *(undefined2 *)((int)puVar47 + -1) = pbVar51;
      pbVar2 = pbVar51;
      pbVar51 = pbVar51 + 2;
      out(*(undefined2 *)pbVar2,uVar38);
    }
    else {
      bVar57 = false;
      *(byte *)(iVar21 + 0x6f) = *(byte *)(iVar21 + 0x6f) | (byte)uVar38;
    }
    out(*(undefined2 *)pbVar51,uVar38);
    if (bVar57) {
      do {
      } while( true );
    }
    pbVar53[-0x77] = pbVar53[-0x77] + (byte)uVar38;
    uVar13 = in(0xb8);
    *(undefined2 *)((int)puVar47 + -3) = uVar13;
    pbVar51[iVar21 + 0x2890] = pbVar51[iVar21 + 0x2890] + (char)puVar26;
    *(undefined2 *)((int)puVar47 + -5) = 0x8310;
    uVar12 = in(uVar38);
    puVar36 = (undefined2 *)((int)puVar47 + -7);
    puVar47 = (undefined2 *)((int)puVar47 + -7);
    *puVar36 = CONCAT11((char)((uint)uVar13 >> 8),uVar12);
    if (*(char *)&DAT_1070_0f22 != '\x02') {
      return;
    }
  }
  *(undefined2 *)((int)puVar47 + -2) = unaff_SS;
  *(int *)((int)puVar47 + -4) = (int)uVar43 + -0x2a;
  *(undefined2 *)((int)puVar47 + -6) = 1;
  uVar61 = *(undefined4 *)((int)uVar43 + 6);
  uVar61 = *(undefined4 *)((int)uVar61 + 0x1a4);
  *(undefined2 *)((int)puVar47 + -8) = (int)((ulong)uVar61 >> 0x10);
  *(undefined2 *)((int)puVar47 + -10) = (int)uVar61;
  *(undefined2 *)((int)puVar47 + -0xc) = puVar55;
  puVar55 = (undefined2 *)0x1010;
  *(undefined2 *)((int)puVar47 + -0xe) = 0x3cd;
  FUN_1010_335d(*(undefined4 *)((int)puVar47 + -10),*(int *)((int)puVar47 + -6),
                (undefined1 *)*(undefined4 *)((int)puVar47 + -4));
  iVar21 = (int)uVar43;
  *(undefined2 *)(iVar21 + -6) = *(undefined2 *)(iVar21 + -0x28);
  *(undefined2 *)(iVar21 + -4) = 1;
  *(undefined2 *)&DAT_1070_0d18 = 0;
  uVar61 = *(undefined4 *)((int)*(undefined4 *)(iVar21 + 6) + 0x1a4);
  *(undefined2 *)(iVar21 + -8) = *(undefined2 *)((int)uVar61 + 0xbd2);
  puVar14 = (uint *)0x1;
  puVar37 = (undefined1 *)puVar47;
LAB_1000_03f3:
  if ((int)puVar14 <= *(int *)((int)uVar43 + -8)) {
    *(undefined2 *)((int)uVar43 + -2) = puVar14;
    while( true ) {
      iVar21 = (int)uVar43;
      *(undefined2 *)(puVar37 + -2) = unaff_SS;
      *(int *)(puVar37 + -4) = iVar21 + -0x2c;
      *(undefined2 *)(puVar37 + -6) = *(undefined2 *)(iVar21 + -2);
      uVar61 = *(undefined4 *)((int)*(undefined4 *)(iVar21 + 6) + 0x1a4);
      *(int *)(puVar37 + -8) = (int)((ulong)uVar61 >> 0x10);
      *(int *)(puVar37 + -10) = (int)uVar61;
      *(undefined2 **)(puVar37 + -0xc) = puVar55;
      *(undefined2 *)(puVar37 + -0xe) = 0x417;
      FUN_1010_335d(*(undefined4 *)(puVar37 + -10),*(int *)(puVar37 + -6),
                    *(undefined1 **)(puVar37 + -4));
      iVar21 = (int)uVar43;
      if (*(int *)(iVar21 + -0x2a) != *(int *)(iVar21 + -6)) {
        *(int *)(iVar21 + -4) = *(int *)(iVar21 + -4) + 1;
        *(undefined2 *)(puVar37 + -2) = unaff_SS;
        *(int *)(puVar37 + -4) = iVar21 + -0x50;
        *(undefined2 *)(puVar37 + -6) = *(undefined2 *)(iVar21 + -2);
        uVar61 = *(undefined4 *)((int)*(undefined4 *)(iVar21 + 6) + 0x1a4);
        *(int *)(puVar37 + -8) = (int)((ulong)uVar61 >> 0x10);
        *(int *)(puVar37 + -10) = (int)uVar61;
        *(undefined2 *)(puVar37 + -0xc) = 0x1010;
        *(undefined2 *)(puVar37 + -0xe) = 0x43c;
        FUN_1010_335d(*(undefined4 *)(puVar37 + -10),*(int *)(puVar37 + -6),
                      *(undefined1 **)(puVar37 + -4));
        *(undefined2 *)((int)uVar43 + -6) = *(undefined2 *)((int)uVar43 + -0x4e);
      }
      puVar55 = (undefined2 *)0x1010;
      iVar21 = (int)uVar43;
      if (*(int *)(iVar21 + -4) == *(int *)&DAT_1070_0d16) {
        *(int *)&DAT_1070_0d18 = *(int *)&DAT_1070_0d18 + 1;
      }
      if (*(int *)(iVar21 + -2) == *(int *)(iVar21 + -8)) break;
      *(int *)(iVar21 + -2) = *(int *)(iVar21 + -2) + 1;
    }
  }
  return;
}


