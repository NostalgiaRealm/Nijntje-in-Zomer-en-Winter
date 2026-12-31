
/* ==== FUN_1068_19f9 @ 1068:19f9 ==== 
 * signature: uint * __cdecl16far FUN_1068_19f9(uint * param_1, uint * param_2, uint * param_3_00, uint * param_4_00, uint * param_5, uint * param_6_00, uint * param_7, int param_8)
 * body: 1068:0000-1068:010d;1068:0117-1068:0139;1068:0146-1068:0411;1068:19f9-1068:1a26;1068:1a39-1068:1a77;1068:1f10-1068:1f73;1068:2bcf-1068:2bd1;1068:2db0-1068:2db2;1068:2e5e-1068:2e61
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10680482) overlaps instruction at (ram,0x10680480)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1068032b) */
/* WARNING: Removing unreachable block (ram,0x10680294) */
/* WARNING: Removing unreachable block (ram,0x10680146) */
/* WARNING: Removing unreachable block (ram,0x106801a2) */
/* WARNING: Removing unreachable block (ram,0x10680153) */
/* WARNING: Removing unreachable block (ram,0x106801ba) */
/* WARNING: Removing unreachable block (ram,0x106801bf) */
/* WARNING: Removing unreachable block (ram,0x10680155) */
/* WARNING: Removing unreachable block (ram,0x10680157) */
/* WARNING: Removing unreachable block (ram,0x1068015b) */
/* WARNING: Removing unreachable block (ram,0x106801bd) */
/* WARNING: Removing unreachable block (ram,0x10680269) */
/* WARNING: Removing unreachable block (ram,0x10680450) */
/* WARNING: Removing unreachable block (ram,0x10680451) */
/* WARNING: Variable defined which should be unmapped: param_1 */
/* WARNING: Removing unreachable block (ram,0x1068032d) */

uint * __cdecl16far
FUN_1068_19f9(uint *param_1,uint *param_2,uint *param_3_00,uint *param_4_00,uint *param_5,
             uint *param_6_00,uint *param_7,int param_8)

{
  int *piVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  code *pcVar10;
  undefined2 *puVar11;
  char cVar12;
  byte bVar13;
  undefined1 uVar14;
  byte in_AL;
  byte bVar15;
  uint uVar16;
  char cVar25;
  uint uVar17;
  int *piVar18;
  undefined1 extraout_AH;
  int iVar19;
  uint *puVar20;
  byte bVar26;
  uint *puVar21;
  undefined1 extraout_AH_00;
  uint uVar22;
  uint *puVar23;
  undefined1 extraout_AH_01;
  uint *puVar27;
  char cVar31;
  uint *puVar28;
  undefined2 in_CX;
  byte *pbVar29;
  int iVar30;
  uint *puVar32;
  uint *puVar33;
  uint *in_EBP;
  uint *puVar34;
  undefined1 *puVar35;
  uint *unaff_SI;
  undefined1 *puVar36;
  byte *pbVar37;
  uint *unaff_DI;
  undefined1 *puVar38;
  undefined2 uVar39;
  undefined2 uVar40;
  uint *unaff_ES;
  undefined2 *puVar41;
  uint unaff_SS;
  uint uVar42;
  int iVar43;
  undefined2 in_GS;
  byte bVar44;
  bool bVar45;
  char in_AF;
  bool bVar46;
  undefined1 uVar47;
  undefined4 *puVar48;
  undefined1 *puVar49;
  char *pcVar50;
  uint *puVar51;
  undefined4 uVar52;
  uint *puVar53;
  uint *in_stack_00000000;
  uint *in_stack_00000022;
  uint *in_stack_00000024;
  uint *in_stack_00000026;
  uint *in_stack_0000002a;
  uint *in_stack_0000002c;
  int in_stack_0000002e;
  uint *in_stack_00000030;
  byte *pbVar54;
  byte abStack_118 [228];
  undefined2 uStack_34;
  undefined2 *puStack_32;
  uint auStack_1e [2];
  undefined2 *puStack_1a;
  undefined1 in_stack_0000fff8;
  undefined1 in_stack_0000fff9;
  undefined1 in_stack_0000fffa;
  undefined1 in_stack_0000fffb;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 in_stack_0000fffe;
  undefined1 uVar59;
  undefined1 in_stack_0000ffff;
  byte bVar24;
  
  puVar28 = param_4_00;
  puVar23 = param_3_00;
  puVar21 = (uint *)in_EBP;
  bVar15 = in_AL & 0xdf;
  cVar12 = (char)((uint)in_CX >> 8);
  puVar27 = (uint *)(CONCAT11(cVar12,in_AL) & 0xffdf);
  iVar19 = 1;
  uVar22 = puVar21[-2];
  if (puVar21[3] < uVar22) goto LAB_1068_1a3b;
  puVar21[-2] = puVar21[-2] + 1;
  uVar52 = *(undefined4 *)(puVar21 + 4);
  uVar42 = (uint)((ulong)uVar52 >> 0x10);
  unaff_SI = (uint *)((int)uVar52 + uVar22 * 8);
  puVar20 = (uint *)*unaff_SI;
  puVar32 = (uint *)unaff_SI[1];
  puVar51 = (uint *)CONCAT22(puVar32,puVar20);
  bVar44 = (byte)unaff_SI[2];
  bVar45 = false;
  puVar33 = (uint *)((uint)bVar44 * 2);
  bVar46 = bVar44 == 0;
  puVar41 = (undefined2 *)&DAT_1070_1068;
  bVar24 = (byte)puVar20;
  bVar26 = (byte)((uint)puVar20 >> 8);
  cVar25 = (char)puVar32;
  cVar31 = (char)((uint)puVar32 >> 8);
  uVar22 = (uint)((ulong)in_stack_00000000 >> 0x10);
  bVar13 = (byte)param_5;
  uVar56 = (undefined1)unaff_SS;
  uVar58 = (undefined1)(unaff_SS >> 8);
  uVar47 = (undefined1)((ulong)uVar52 >> 0x10);
  puVar53 = puVar33;
  switch(bVar44) {
  case 0:
    while (cVar12 = (char)puVar27, cVar12 != 'D') {
      if (cVar12 == 'U') goto code_r0x10681a78;
      if (cVar12 == 'X') {
        puVar21 = (uint *)FUN_1068_1a7b();
        return puVar21;
      }
switchD_1068_1a22_caseD_1:
      iVar19 = 0;
LAB_1068_1a3b:
      puVar21 = (uint *)in_EBP;
      uVar42 = puVar21[-1];
      puVar51 = (uint *)FUN_1068_0c72(puVar21[7] - puVar21[-6],(undefined1 *)puVar21[-6],puVar21[8],
                                      iVar19);
    }
    if ((long)puVar51 < 0) {
      FUN_1068_1a78();
      *(char *)((int)unaff_SI + -1) = '-';
      return (uint *)CONCAT11(extraout_AH_00,0x2d);
    }
code_r0x10681a78:
    puVar27 = (uint *)in_EBP;
    puVar21 = puVar27 + -0x12;
    do {
      uVar42 = (uint)((ulong)puVar51 >> 0x10);
      uVar22 = uVar42 / 10;
      uVar8 = (ulong)uVar42 % 10 << 0x10 | (ulong)puVar51 & 0xffff;
      puVar9 = (uint *)(uVar8 / 10);
      puVar23 = (uint *)puVar9;
      puVar51 = (uint *)CONCAT22(uVar22,puVar23);
      cVar12 = (char)(uVar8 % 10);
      bVar15 = cVar12 + 0x30;
      if (0x39 < bVar15) {
        bVar15 = cVar12 + 0x37;
      }
      puVar21 = (uint *)((int)puVar21 + -1);
      *(byte *)puVar21 = bVar15;
    } while (puVar23 != (uint *)0x0 || uVar22 != 0);
    pbVar29 = (byte *)((int)puVar27 + (-0x24 - (int)puVar21));
    pbVar37 = (byte *)puVar27[-4];
    if (pbVar37 < (byte *)0x10) {
      iVar19 = (int)pbVar37 - (int)pbVar29;
      if (pbVar29 <= pbVar37 && iVar19 != 0) {
        puVar23 = (uint *)CONCAT11((char)((ulong)puVar9 >> 8),0x30);
        do {
          puVar21 = (uint *)((int)puVar21 + -1);
          *(byte *)puVar21 = 0x30;
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      return puVar23;
    }
    return puVar23;
  case 1:
  case 7:
  case 8:
    goto switchD_1068_1a22_caseD_1;
  case 2:
    if (bVar15 != 0x53) goto switchD_1068_1a22_caseD_1;
    return puVar20;
  case 3:
    bVar44 = 0;
    if ((bVar15 == 0x47) || (bVar44 = 1, bVar15 == 0x45)) {
      uVar42 = puVar21[-4];
      uVar22 = 3;
      if (0x12 < uVar42) {
        uVar42 = 0xf;
      }
    }
    else {
      bVar44 = 2;
      if ((bVar15 != 0x46) && (bVar44 = 3, bVar15 != 0x4e)) {
        unaff_SI = puVar20;
        if (bVar15 != 0x4d) goto switchD_1068_1a22_caseD_1;
        bVar44 = 4;
      }
      uVar42 = 0x12;
      uVar22 = puVar21[-4];
      if ((0x12 < uVar22) && (uVar22 = 2, bVar15 == 0x4d)) {
        uVar22 = (uint)*(byte *)&DAT_1070_10b8;
      }
    }
    puStack_1a = (undefined2 *)&DAT_1070_1068;
    auStack_1e[1] = 0x1b97;
    puVar21 = (uint *)switchD_1068:1a22::caseD_b6
                                (uVar22,uVar42,bVar44,*puVar20,puVar20[1],puVar20[2],puVar20[3],
                                 puVar20[4],
                                 (undefined1 *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -0x1a)));
    return puVar21;
  case 4:
    if (bVar15 != 0x53) goto switchD_1068_1a22_caseD_1;
    puVar27 = (uint *)CONCAT11(bVar26,(byte)*puVar20);
    if (puVar21[-4] < (uint)(byte)*puVar20) {
      return puVar27;
    }
    return puVar27;
  case 5:
    if (bVar15 != 0x50) goto switchD_1068_1a22_caseD_1;
    puVar21[-4] = 8;
    FUN_1068_1a7b();
    *(uint *)((int)unaff_SI + -1) = *unaff_SI;
    puVar21 = (uint *)unaff_SI[1];
    *(uint *)((int)unaff_SI + 1) = (uint)puVar21;
    *(char *)((int)unaff_SI + 3) = ':';
    return puVar21;
  case 6:
    if (bVar15 != 0x53) goto switchD_1068_1a22_caseD_1;
    uVar22 = puVar21[-4];
    if (uVar22 != 0) {
      do {
        if (uVar22 == 0) {
          return (uint *)((uint)bVar26 << 8);
        }
        uVar22 = uVar22 - 1;
        puVar51 = puVar20;
        puVar20 = (uint *)((int)puVar20 + 1);
      } while ((char)*puVar51 != '\0');
    }
    return (uint *)((uint)bVar26 << 8);
  case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
  case 0x9c:
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
    bVar45 = (int)(ZEXT24(puVar20) * (ulong)unaff_DI[2] >> 0x10) != 0;
    pcVar10 = (code *)swi(0x21);
    puVar27 = (uint *)(*pcVar10)();
    if (bVar45) {
      *(uint *)&DAT_1070_0c44 = (uint)puVar27;
      puVar11 = *(undefined2 **)(puVar21 + 3);
      if ((int)((ulong)puVar11 >> 0x10) != 0 || (undefined2 *)puVar11 != (undefined2 *)0x0) {
        puVar27 = (uint *)0x0;
        *puVar11 = 0;
      }
    }
    else {
      puVar27 = (uint *)((uint)puVar27 / unaff_DI[2]);
      puVar51 = *(uint **)(puVar21 + 3);
      if ((int)((ulong)puVar51 >> 0x10) == 0 && (uint *)puVar51 == (uint *)0x0) {
        if (puVar27 != (uint *)puVar21[5]) {
          *(undefined2 *)&DAT_1070_0c44 = param_1;
        }
      }
      else {
        *puVar51 = (uint)puVar27;
      }
    }
    return puVar27;
  case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
    uVar40 = (undefined2)((ulong)*(byte **)(puVar21 + 3) >> 0x10);
    pbVar37 = (byte *)*(byte **)(puVar21 + 3);
    if (puVar27 != (uint *)0x0) {
      do {
        while( true ) {
          pbVar54 = pbVar37;
          pbVar37 = pbVar37 + 1;
          bVar15 = *pbVar54;
          uVar47 = (undefined1)((uint)puVar20 >> 8);
          if ((bVar15 != 0x27) && (bVar15 != 0x22)) break;
          puVar20 = (uint *)((uint)bVar15 << 8);
          while( true ) {
            pbVar54 = pbVar37;
            pbVar37 = pbVar37 + 1;
            bVar15 = *pbVar54;
            bVar44 = (byte)((uint)puVar20 >> 8);
            puVar20 = (uint *)CONCAT11(bVar44,bVar15);
            if (bVar15 == bVar44) break;
            puVar20 = (uint *)CONCAT11(bVar44,bVar15);
            if (bVar15 == 0) goto LAB_1068_1f97;
          }
        }
        puVar20 = (uint *)CONCAT11(uVar47,bVar15);
        if (bVar15 == 0) goto LAB_1068_1f97;
      } while ((bVar15 != 0x3b) || (puVar27 = (uint *)((int)puVar27 + -1), puVar27 != (uint *)0x0));
      bVar15 = *pbVar37;
      puVar20 = (uint *)CONCAT11(uVar47,bVar15);
      if ((bVar15 != 0) && (bVar15 != 0x3b)) {
        return puVar20;
      }
    }
LAB_1068_1f97:
    return (uint *)CONCAT11((char)((uint)puVar20 >> 8),*(undefined1 *)puVar21[3]);
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    goto switchD_1068_1a22_caseD_1c;
  case 0x1d:
    puVar21 = (uint *)FUN_1068_0f02();
    return puVar21;
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
    iVar19 = GLOBALENTRYHANDLE();
    puVar27 = (uint *)0x0;
    if (iVar19 != 0) {
      puVar21[-0x9c] = 0x114;
      puVar21[-0x9b] = 0;
      iVar19 = MODULEFINDHANDLE();
      puVar27 = (uint *)0x0;
      if (iVar19 != 0) {
        puVar27 = puVar21 + -0x11c;
        pcVar50 = FUN_1068_0b72('\\',(char *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -0x93)));
        FUN_1068_0b99((byte *)CONCAT13((char)((ulong)pcVar50 >> 0x18),
                                       CONCAT12((char)((ulong)pcVar50 >> 0x10),(char *)pcVar50 + 1))
                      ,(byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar27)));
        FUN_1068_341e(0x4f,*(byte **)(puVar21 + 4),(byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar27))
                     );
        bVar15 = (byte)puVar21[-6];
        puVar27 = (uint *)CONCAT11(extraout_AH,bVar15);
        if ((bVar15 != 0) && (bVar15 < 4)) {
          puVar27 = (uint *)puVar21[-5];
          **(int **)(puVar21 + 2) = (int)puVar27;
        }
      }
    }
    return puVar27;
  case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x23:
  case 0x74:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
    goto switchD_1068_1a22_caseD_24;
  case 0x25:
    return puVar20;
  case 0x26:
  case 0x76:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
  case 0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x29:
  case 0xbd:
  case 0xc0:
    goto switchD_1068_1a22_caseD_29;
  case 0x2a:
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    do {
      uVar22 = (uint)puVar32 & 1;
      puVar32 = (uint *)((uint)puVar32 >> 1);
      puVar20 = (uint *)(CONCAT12(uVar22 != 0,puVar20) >> 1);
      puVar27 = (uint *)((int)puVar27 + -1);
    } while (puVar27 != (uint *)0x0);
    return puVar20;
  case 0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
    *(byte *)(unaff_SI + 0x327) = (byte)unaff_SI[0x327] ^ bVar15;
    *(undefined1 **)0xc26 = &stack0xfff6;
    FUN_1068_31e7();
                    /* WARNING: Could not recover jumptable at 0x106830d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar21 = (uint *)(*(code *)(ulong)unaff_DI[2])();
    return puVar21;
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
  case 0x8c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
    uVar52 = FUN_1068_37eb((int *)CONCAT13(uVar58,CONCAT12(uVar56,unaff_DI)),
                           (byte *)in_stack_00000000);
    puVar21[-2] = (uint)uVar52;
    puVar21[-1] = (uint)((ulong)uVar52 >> 0x10);
    if (puVar21[-3] != 0) {
      uVar22 = puVar21[4];
      puVar21[-2] = puVar21[3];
      puVar21[-1] = uVar22;
    }
    return (uint *)puVar21[-2];
  case 0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
    **(uint **)(puVar21 + -2) = puVar21[3];
    puVar21[-2] = puVar21[-2] + 2;
    return (uint *)puVar21[-2];
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3f:
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x41:
    goto switchD_1068_1a22_caseD_41;
  case 0x42:
    puVar20 = (uint *)((uint)puVar20 & 0xff);
    goto LAB_1068_016f_1;
  case 0x43:
    return puVar20;
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
    in_stack_0000fffe = 0x10;
    in_stack_0000ffff = 0x81;
    pcVar50 = (char *)0x4645;
    *pcVar50 = *pcVar50 + bVar24 + 0x68 + (0x97 < bVar24);
    bVar45 = *pcVar50 == '\0';
    puVar21 = param_3_00;
    goto code_r0x10680313;
  case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4c:
  case 0x5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
  case 0xbe:
  case 0xc9:
    goto switchD_1068_1a22_caseD_4e;
  case 0x4f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
    *(byte *)unaff_DI = (byte)*unaff_SI;
    goto LAB_1068_12f0;
  case 0x52:
  case 0x7f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
  case 0x80:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
    puVar49 = *(undefined1 **)(puVar33 + 5);
    puVar35 = (undefined1 *)puVar49;
    puVar2 = *(undefined1 **)(puVar33 + 3);
    puVar38 = (undefined1 *)puVar2;
    for (uVar22 = puVar33[2]; uVar22 != 0; uVar22 = uVar22 - 1) {
      puVar6 = puVar38;
      puVar38 = puVar38 + 1;
      puVar5 = puVar35;
      puVar35 = puVar35 + 1;
      *puVar6 = *puVar5;
    }
    return puVar20;
  case 0x56:
    iVar19 = CONCAT11(bVar26,bVar24 | (byte)puVar33[-0xc]);
    uVar52 = CONCAT22(puVar32,iVar19);
    puVar51 = (uint *)((int)puVar33 + (int)unaff_SI);
    *puVar51 = *puVar51 + iVar19;
    uVar47 = *puVar51 == 0;
    while( true ) {
      iVar19 = (int)((ulong)uVar52 >> 0x10);
      puVar21 = (uint *)in_stack_00000000;
      unaff_DI = (uint *)((ulong)in_stack_00000000 >> 0x10);
      if ((bool)uVar47) break;
      do {
        unaff_DI = (uint *)((byte *)((int)puVar33 + (int)unaff_DI) + 5);
        iVar19 = iVar19 + -1;
        if (iVar19 == 0) {
          do {
            puVar51 = puVar21 + -10;
            uVar42 = (uint)((ulong)*(uint **)puVar51 >> 0x10);
            puVar21 = (uint *)*(uint **)puVar51;
            if (uVar42 == 0 && puVar21 == (uint *)0x0) {
              return (uint *)0x0;
            }
            piVar18 = (int *)puVar21[-0xf];
          } while (piVar18 == (int *)0x0);
          iVar19 = *piVar18;
          unaff_DI = (uint *)(piVar18 + 2);
        }
        puVar33 = (uint *)CONCAT11((char)((uint)puVar33 >> 8),(byte)unaff_DI[2]);
      } while ((byte)unaff_DI[2] != (byte)((ulong)uVar52 >> 8));
      in_stack_00000000 = (uint *)CONCAT22(unaff_DI,puVar21);
      uVar47 = (int)*(undefined4 *)((uint *)in_EBP + 5) == -1;
      uVar52 = FUN_1068_3c03();
    }
    puVar20 = (uint *)((uint *)in_EBP)[3];
    goto code_r0x10683bf9;
  case 0x57:
  case 0x5a:
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
    bVar45 = 0x97 < bVar24;
    puVar20 = (uint *)(uint)(byte)(bVar24 + 0x68);
  case 0x69:
    puVar51 = (uint *)((int)puVar33 + (int)unaff_DI) + 0x340a;
    uVar22 = *puVar51;
    bVar44 = (byte)*puVar51 + (byte)puVar20;
    *(byte *)puVar51 = bVar44 + bVar45;
    *(byte *)((int)puVar21 + (int)unaff_SI) =
         *(byte *)((int)puVar21 + (int)unaff_SI) + bVar15 +
         (CARRY1((byte)uVar22,(byte)puVar20) || CARRY1(bVar44,bVar45));
    goto LAB_1068_016f_1;
  case 0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    puVar21[-3] = (uint)**(byte **)(puVar21 + 3);
    uVar22 = 0;
    if ((int)puVar21[-3] < 2) {
LAB_1068_0726:
      uVar47 = (undefined1)(uVar22 >> 8);
      *(byte *)((int)puVar21 + -1) = 1;
    }
    else {
      puVar21[-2] = 2;
      while( true ) {
        bVar15 = *(byte *)((int)*(undefined4 *)(puVar21 + 3) + puVar21[-2]);
        uVar47 = (undefined1)(puVar21[-2] >> 8);
        if ((bVar15 < 0x30) ||
           ((0x39 < bVar15 &&
            ((bVar15 < 0x41 ||
             (((0x5a < bVar15 && (bVar15 != 0x5f)) && ((bVar15 < 0x61 || (0x7a < bVar15))))))))))
        break;
        uVar22 = puVar21[-2];
        if (uVar22 == puVar21[-3]) goto LAB_1068_0726;
        puVar21[-2] = puVar21[-2] + 1;
      }
    }
    return (uint *)CONCAT11(uVar47,*(byte *)((int)puVar21 + -1));
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 100:
    return puVar20;
  case 0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x67:
    for (; puVar27 != (uint *)0x0; puVar27 = (uint *)((int)puVar27 + -1)) {
      puVar51 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      bVar15 = (byte)*puVar51;
      uVar47 = (undefined1)((uint)puVar20 >> 8);
      puVar20 = (uint *)CONCAT11(uVar47,bVar15);
      if ((0x40 < bVar15) && (bVar15 < 0x5b)) {
        puVar20 = (uint *)CONCAT11(uVar47,bVar15 + 0x20);
      }
      puVar51 = unaff_DI;
      unaff_DI = (uint *)((int)unaff_DI + 1);
      *(byte *)puVar51 = (byte)puVar20;
    }
    return puVar20;
  case 0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6b:
    return puVar20;
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6d:
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x70:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x72:
    goto switchD_1068_1a22_caseD_72;
  case 0x73:
    goto switchD_1068_1a22_caseD_73;
  case 0x75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x78:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7a:
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
    *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar25;
    goto LAB_1068_034c_1;
  case 0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7d:
    *(byte *)((uint *)((int)puVar33 + (int)unaff_DI) + 0x58f) =
         (byte)((uint *)((int)puVar33 + (int)unaff_DI))[0x58f] + bVar26;
    uVar22 = *(uint *)&DAT_1070_0b20;
    puVar21[-2] = (uint)puVar20;
    puVar21[-1] = uVar22;
    puVar11 = *(undefined2 **)(puVar21 + -2);
    uVar40 = ((undefined2 *)puVar11)[1];
    *(undefined2 *)&DAT_1070_0b1e = *puVar11;
    *(undefined2 *)&DAT_1070_0b20 = uVar40;
    uVar39 = (undefined2)((ulong)*(undefined4 *)(puVar21 + -2) >> 0x10);
    iVar19 = (int)*(undefined4 *)(puVar21 + -2);
    uVar40 = *(undefined2 *)(iVar19 + 6);
    *(undefined2 *)&DAT_1070_0c38 = *(undefined2 *)(iVar19 + 4);
    *(undefined2 *)&DAT_1070_0c3a = uVar40;
    unaff_ES = (uint *)((ulong)*(uint **)(puVar21 + -2) >> 0x10);
    unaff_DI = (uint *)*(uint **)(puVar21 + -2);
    goto code_r0x10680478;
  case 0x7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
    goto switchD_1068_1a22_caseD_81;
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x87:
    *(char *)0x400b = *(char *)0x400b + cVar31;
    puVar21 = (uint *)FUN_1068_3c6d();
    return puVar21;
  case 0x88:
    goto switchD_1068_1a22_caseD_88;
  case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8e:
    return puVar20;
  case 0x90:
  case 0x9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x92:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
    goto switchD_1068_1a22_caseD_93;
  case 0x95:
code_r0x10683bf9:
    return (uint *)((int)puVar20 + *unaff_DI);
  case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x98:
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
    goto switchD_1068_1a22_caseD_72;
  case 0x9b:
    while( true ) {
      puVar32 = (uint *)((int)puVar32 + -1);
      if (puVar32 == (uint *)0x0) {
        return puVar20;
      }
      puVar27 = (uint *)((int)puVar27 + 1);
      if (puVar27 == (uint *)0x0) break;
      puVar51 = unaff_DI;
      unaff_DI = (uint *)((int)unaff_DI + 1);
      *(byte *)puVar51 = bVar24;
    }
    do {
      bVar15 = FUN_1068_1cf5();
      puVar51 = unaff_DI;
      unaff_DI = (uint *)((int)unaff_DI + 1);
      *(byte *)puVar51 = bVar15;
      puVar32 = (uint *)((int)puVar32 + -1);
    } while (puVar32 != (uint *)0x0);
    return (uint *)CONCAT11(extraout_AH_01,bVar15);
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
    *(char *)((uint *)((int)puVar33 + (int)unaff_SI) + 0x29) =
         (char)((uint *)((int)puVar33 + (int)unaff_SI))[0x29] + cVar25;
    FUN_1068_216d((int)(uint *)in_stack_00000000,uVar22,
                  CONCAT15(param_3_00._1_1_,
                           CONCAT14((byte)param_3_00,(uint *)CONCAT22(param_2,param_1))),
                  (int)param_4_00,(uint)param_5,param_6_00);
    uVar22 = puVar21[-0x14];
    if (((uVar22 != 0x8000) && (uVar22 != 0x7fff)) &&
       (((int)uVar22 < 0x13 || ((byte)puVar21[-1] != 0)))) {
      bVar45 = *(byte *)((int)puVar21 + -0x25) == 0;
      if (!bVar45) {
LAB_1068_1f6b:
        puVar21 = (uint *)FUN_1068_2058();
        return puVar21;
      }
      switchD_1068:1a22::caseD_18();
      if (!bVar45) {
        if (unaff_SI != (uint *)puVar21[-3]) {
          FUN_1068_1fb1();
        }
        goto LAB_1068_1f6b;
      }
    }
    param_5 = (uint *)puVar21[9];
    param_4_00 = (uint *)puVar21[8];
    param_3_00 = (uint *)puVar21[7];
    param_2 = (uint *)puVar21[6];
    param_1 = (uint *)puVar21[5];
  case 0xdf:
    puVar21 = (uint *)switchD_1068:1a22::caseD_b6
                                (0,0xf,0,(uint *)in_stack_00000000,
                                 (int)((ulong)in_stack_00000000 >> 0x10),param_1,(int)param_2,
                                 (uint)param_3_00,(undefined1 *)CONCAT22(param_5,param_4_00));
    return puVar21;
  case 0xa0:
    uVar22 = in(puVar32);
    *unaff_DI = uVar22;
    ((uint *)((int)puVar33 + (int)unaff_SI))[1] =
         (uint)(((uint *)((int)puVar33 + (int)unaff_SI))[1] + (int)puVar21);
    pbVar54 = (byte *)((int)((int)puVar33 + (int)(unaff_DI + 1)) + 0x4d);
    *pbVar54 = *pbVar54 & bVar24;
    pbVar37 = (byte *)((int)(unaff_DI + 1) + *(int *)((byte *)((int)puVar21 + -1) + (int)unaff_SI));
    uVar40 = in(puVar32);
    *(undefined2 *)pbVar37 = uVar40;
    uVar40 = in(puVar32);
    *(undefined2 *)(pbVar37 + 2) = uVar40;
    puVar21 = (uint *)&stack0xfff8;
    pbVar54 = (byte *)CONCAT22(unaff_SS,abStack_118);
    FUN_1068_0d86(&UNK_1068_0ed1,0xb27,uVar42,0xb22,uVar42,pbVar54);
    FUN_1068_341e(7,(byte *)CONCAT22(uVar42,(byte *)0x10ac),pbVar54);
    uVar14 = GETPROFILEINT((undefined2 *)&DAT_1070_1068,0,0xb31,uVar42,0xb22);
    *(undefined1 *)&DAT_1070_10b4 = uVar14;
    uVar14 = GETPROFILEINT(0xa0,0,0x3b,uVar42,0xb22);
    *(undefined1 *)&DAT_1070_10b5 = uVar14;
    uVar14 = FUN_1068_0dc3(0x2c,0xb44,uVar42,0xb22);
    *(undefined1 *)&DAT_1070_10b6 = uVar14;
    uVar14 = FUN_1068_0dc3(0x2e,0xb4e,uVar42,0xb22);
    *(undefined1 *)&DAT_1070_10b7 = uVar14;
    uVar14 = GETPROFILEINT(0x68,2,0xb57,uVar47,0xb22);
    *(undefined1 *)&DAT_1070_10b8 = uVar14;
    uVar14 = FUN_1068_0dc3(0x2f,0xb63,uVar42,0xb22);
    *(undefined1 *)&DAT_1070_10b9 = uVar14;
    puVar27 = puVar21 + -0x88;
    uVar22 = unaff_SS;
    FUN_1068_0d86(&UNK_1068_0ed2,0xb69,uVar42,0xb22,uVar42,(undefined1 *)CONCAT22(unaff_SS,puVar27))
    ;
    FUN_1068_341e(0xf,(byte *)CONCAT22(uVar42,(byte *)0x10ba),(byte *)CONCAT22(uVar22,puVar27));
    puVar27 = puVar21 + -0x88;
    uVar22 = unaff_SS;
    FUN_1068_0d86(&UNK_1068_0ed9,0xb74,uVar42,0xb22,uVar42,(undefined1 *)CONCAT22(unaff_SS,puVar27))
    ;
    FUN_1068_341e(0x1f,(byte *)CONCAT22(uVar42,(byte *)0x10ca),(byte *)CONCAT22(uVar22,puVar27));
    uVar14 = FUN_1068_0dc3(0x3a,0xb7e,uVar42,0xb22);
    *(undefined1 *)&DAT_1070_10ea = uVar14;
    puVar27 = puVar21 + -0x88;
    uVar22 = unaff_SS;
    FUN_1068_0d86(&UNK_1068_0ee6,0xb84,uVar42,0xb22,uVar42,(undefined1 *)CONCAT22(unaff_SS,puVar27))
    ;
    FUN_1068_341e(7,(byte *)CONCAT22(uVar42,(byte *)0x10ec),(byte *)CONCAT22(uVar22,puVar27));
    puVar27 = puVar21 + -0x88;
    uVar22 = unaff_SS;
    FUN_1068_0d86(&UNK_1068_0ee9,0xb8a,uVar42,0xb22,uVar42,(undefined1 *)CONCAT22(unaff_SS,puVar27))
    ;
    FUN_1068_341e(7,(byte *)CONCAT22(uVar42,(byte *)0x10f4),(byte *)CONCAT22(uVar22,puVar27));
    puVar41 = (undefined2 *)0x13a0;
    iVar19 = GETPROFILEINT((undefined2 *)&DAT_1070_1068,0,0x90,uVar42,0x22);
    uVar22 = (uint)((ulong)in_stack_00000000 >> 0x10);
    if (iVar19 == 0) {
      unaff_DI = (uint *)0xeec;
      goto switchD_1068_1a22_caseD_b7;
    }
    FUN_1068_341e(7,(byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -4)),(byte *)0x13a00eee);
    goto LAB_1068_1089;
  case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa3:
    goto switchD_1068_1a22_caseD_a3;
  case 0xa4:
    if (bVar24 < 4) {
      puVar21[4] = puVar21[-0xc1];
    }
    GETMODULEFILENAME();
    puVar27 = puVar21 + -0xc;
    pcVar50 = FUN_1068_0b72('\\',(char *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -0xbc)));
    FUN_1068_0a0a((char *)CONCAT13((char)((ulong)pcVar50 >> 0x18),
                                   CONCAT12((char)((ulong)pcVar50 >> 0x10),(char *)pcVar50 + 1)),
                  (char *)CONCAT13(uVar58,CONCAT12(uVar56,puVar27)));
    uVar22 = *(uint *)&DAT_1070_0b1c;
    puVar21[-2] = *(uint *)&DAT_1070_0b1a;
    puVar21[-1] = uVar22;
    puVar21[-4] = 0xb9e;
    puVar21[-3] = uVar42;
    iVar19 = FUN_1068_3c29(0x22,(undefined2 *)&DAT_1070_1068,
                           CONCAT13((char)(puVar21[6] >> 8),CONCAT12((char)puVar21[6],puVar21[5])));
    if ((char)iVar19 != '\0') {
      uVar40 = (undefined2)((ulong)*(undefined4 *)(puVar21 + 5) >> 0x10);
      iVar19 = (int)*(undefined4 *)(puVar21 + 5);
      uVar22 = *(uint *)(iVar19 + 6);
      puVar21[-2] = *(uint *)(iVar19 + 4);
      puVar21[-1] = uVar22;
      if ((**(char **)(puVar21 + -2) != '\0') &&
         (*(char *)((int)*(undefined4 *)(puVar21 + -2) + (uint)**(byte **)(puVar21 + -2)) != '.')) {
        puVar21[-4] = 0xb9f;
        puVar21[-3] = uVar42;
      }
    }
LAB_1068_12f0:
    LOADSTRING();
    puVar21[-0xe3] = (uint)(puVar21 + -0x1c);
    puVar21[-0xe2] = unaff_SS;
    *(byte *)(puVar21 + -0xe1) = 4;
    puVar21[-0xdf] = (uint)(puVar21 + -0xc);
    puVar21[-0xde] = unaff_SS;
    *(byte *)(puVar21 + -0xdd) = 6;
    uVar22 = puVar21[4];
    puVar21[-0xdb] = puVar21[3];
    puVar21[-0xda] = uVar22;
    *(byte *)(puVar21 + -0xd9) = 5;
    uVar52 = *(undefined4 *)(puVar21 + -2);
    puVar21[-0xd7] = (uint)uVar52;
    puVar21[-0xd6] = (uint)((ulong)uVar52 >> 0x10);
    *(byte *)(puVar21 + -0xd5) = 4;
    uVar22 = puVar21[-3];
    puVar21[-0xd3] = puVar21[-4];
    puVar21[-0xd2] = uVar22;
    *(byte *)(puVar21 + -0xd1) = 6;
    FUN_1068_0cce();
    LOADSTRING();
    puVar21 = (uint *)MESSAGEBOX();
    return puVar21;
  case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa7:
  case 0xcb:
    goto switchD_1068_1a22_caseD_a7;
  case 0xa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaa:
  case 0xba:
    puVar21[-1] = (uint)puVar32;
    puVar21 = (uint *)FUN_1068_3041(puVar21[4],
                                    (undefined4 *)
                                    CONCAT13((char)(puVar21[-1] >> 8),
                                             CONCAT12((char)puVar21[-1],puVar21[-2])));
    return puVar21;
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
    pcVar10 = (code *)swi(0x21);
    puVar21 = (uint *)(*pcVar10)();
    if (bVar45) {
      puVar21 = (uint *)-(int)puVar21;
    }
    return puVar21;
  case 0xad:
  case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaf:
    goto switchD_1068_1a22_caseD_af;
  case 0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb6:
    puVar35 = &stack0xfffe;
    if ((int)param_2 < 2) {
      param_2 = (uint *)0x2;
    }
    if (0x12 < (int)param_2) {
      param_2 = (uint *)0x12;
    }
    puVar21 = (uint *)0x270f;
    if (1 < (byte)param_3_00) {
      puVar21 = param_1;
    }
    puStack_32 = (undefined2 *)&DAT_1070_1068;
    uStack_34 = 0x1c96;
    FUN_1068_216d((int)puVar21,(uint)param_2,
                  CONCAT24((uint *)param_6_00,(uint *)CONCAT22(param_5,param_4_00)),param_6_00._2_2_
                  ,(uint)param_7,(uint *)CONCAT22(unaff_SS,auStack_1e));
    puVar49 = *(undefined1 **)(puVar35 + 0x16);
    puVar38 = (undefined1 *)puVar49;
    uVar22 = *(int *)(puVar35 + -0x1c) + 0x8001;
    if (uVar22 < 2) {
      puVar36 = (undefined1 *)(*(int *)(puVar35 + -0x1c) + -0x63c2 + uVar22 * 2);
      for (iVar19 = 3; iVar19 != 0; iVar19 = iVar19 + -1) {
        puVar5 = puVar38;
        puVar38 = puVar38 + 1;
        puVar2 = puVar36;
        puVar36 = puVar36 + 1;
        *puVar5 = *puVar2;
      }
    }
    else {
      bVar15 = puVar35[10];
      uVar22 = (uint)bVar15;
      if ((bVar15 != 1) && ((4 < bVar15 || (*(int *)(puVar35 + 8) < *(int *)(puVar35 + -0x1c))))) {
        uVar22 = 0;
      }
      (*(code *)*(undefined2 *)(uVar22 * 2 + 0x1ceb))();
    }
    return (uint *)(puVar38 + -*(int *)(puVar35 + 0x16));
  case 0xb7:
switchD_1068_1a22_caseD_b7:
    uVar22 = (uint)((ulong)in_stack_00000000 >> 0x10);
    FUN_1068_341e(7,(byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -4)),
                  (byte *)CONCAT13((char)((uint)puVar41 >> 8),CONCAT12((char)puVar41,unaff_DI)));
LAB_1068_1089:
    in_stack_00000000 = (uint *)((ulong)uVar22 << 0x10);
    iVar19 = GETPROFILEINT();
    if (iVar19 == 0) {
      FUN_1068_341e(7,(byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -8)),(byte *)0x13a00ef1);
    }
    else {
      *(byte *)(puVar21 + -8) = 0;
    }
    unaff_DI = puVar21 + -0x88;
switchD_1068_1a22_caseD_73:
    uVar40 = (undefined2)((ulong)in_stack_00000000 >> 0x10);
    uVar55 = SUB21(unaff_DI,0);
    uVar57 = (undefined1)((uint)unaff_DI >> 8);
    uVar14 = uVar56;
    uVar59 = uVar58;
    FUN_1068_3404((byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -4)),
                  (byte *)CONCAT13(uVar58,CONCAT12(uVar56,unaff_DI)));
    FUN_1068_3483((byte *)0x10680ef7,
                  (byte *)CONCAT13(uVar59,CONCAT12(uVar14,CONCAT11(uVar57,uVar55))));
    FUN_1068_3483((byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -8)),
                  (byte *)CONCAT13(uVar59,CONCAT12(uVar14,CONCAT11(uVar57,uVar55))));
    FUN_1068_341e(0xf,(byte *)CONCAT13((char)((ulong)uVar52 >> 0x18),CONCAT12(uVar47,0x10fc)),
                  (byte *)CONCAT13(uVar59,CONCAT12(uVar14,CONCAT11(uVar57,uVar55))));
    FUN_1068_3404((byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -4)),
                  (byte *)CONCAT13(uVar58,CONCAT12(uVar56,puVar21 + -0x88)));
    in_stack_00000000 = (uint *)CONCAT22(uVar40,(uint *)0xefb);
switchD_1068_1a22_caseD_41:
    FUN_1068_3483((byte *)in_stack_00000000,(byte *)CONCAT22(param_2,param_1));
    FUN_1068_3483((byte *)CONCAT22(unaff_SS,puVar21 + -8),(byte *)CONCAT22(param_2,param_1));
    puVar21 = (uint *)FUN_1068_341e(0x1f,(byte *)CONCAT22(uVar42,(byte *)0x110c),
                                    (byte *)CONCAT22(param_2,param_1));
    return puVar21;
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
  case 0xc1:
  case 0xc3:
  case 0xc5:
  case 199:
  case 0xce:
  case 0xcf:
  case 0xd3:
    goto switchD_1068_1a22_caseD_4e;
  case 0xc2:
    goto switchD_1068_1a22_caseD_c2;
  case 0xc4:
    puVar32 = (uint *)((int)puVar32 + 1);
    param_3_00 = param_3_00;
    goto LAB_1068_03d7;
  case 0xc6:
    *(undefined2 *)&DAT_1070_0c60 = unaff_ES;
    return puVar33;
  case 200:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcd:
    goto switchD_1068_1a22_caseD_cd;
  case 0xd0:
switchD_1068_1a22_caseD_d0:
    if (puVar21[-5] == 0xffff) {
      puVar21[-5] = (uint)puVar32;
    }
LAB_1068_1fc7:
    do {
      puVar51 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      cVar12 = (char)*puVar51;
      while (cVar12 != '#') {
        if (cVar12 == '0') {
          if ((int)puVar32 < (int)puVar33) {
            puVar33 = puVar32;
          }
          puVar27 = (uint *)((int)puVar32 + 1);
          puVar32 = puVar27;
          goto LAB_1068_1fc7;
        }
        if (cVar12 == '.') goto switchD_1068_1a22_caseD_d0;
        if (cVar12 == ',') {
          *(byte *)((int)puVar21 + -1) = 1;
          goto LAB_1068_1fc7;
        }
        if ((cVar12 == '\'') || (cVar12 == '\"')) goto LAB_1068_2013;
        if ((cVar12 != 'E') && (cVar12 != 'e')) {
          if ((cVar12 == ';') || (cVar12 == '\0')) goto LAB_1068_2032;
          goto LAB_1068_1fc7;
        }
        puVar51 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        cVar12 = (char)*puVar51;
        if ((cVar12 == '-') || (cVar12 == '+')) {
          *(byte *)(puVar21 + -1) = 1;
          do {
            puVar51 = unaff_SI;
            unaff_SI = (uint *)((int)unaff_SI + 1);
            cVar12 = (char)*puVar51;
          } while (cVar12 == '0');
        }
      }
      puVar32 = (uint *)((int)puVar32 + 1);
    } while( true );
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd4:
    in_stack_00000024 = (uint *)((int)unaff_SI + 1);
    out((char)*unaff_SI,puVar32);
    in_stack_00000030 = puVar20;
    in_stack_0000002a = puVar33;
    goto code_r0x10680407;
  case 0xd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd9:
    return (uint *)CONCAT11(bVar26,bVar24 + 3);
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf1:
    iVar19 = FUN_1068_09b7((char *)CONCAT13((char)(puVar21[4] >> 8),
                                            CONCAT12((char)puVar21[4],puVar21[3])));
    puVar21[-3] = iVar19 + 1;
    piVar18 = FUN_1068_0bba(puVar21[-3]);
    puVar49 = FUN_1068_09e5(puVar21[-3],
                            (undefined1 *)
                            CONCAT13((char)(puVar21[4] >> 8),CONCAT12((char)puVar21[4],puVar21[3])),
                            (undefined1 *)
                            CONCAT13((char)((uint)puVar32 >> 8),CONCAT12((char)puVar32,piVar18)));
    puVar21[-2] = (uint)(undefined1 *)puVar49;
    puVar21[-1] = (uint)((ulong)puVar49 >> 0x10);
    return (uint *)puVar21[-2];
  case 0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf8:
    *(byte *)((int)unaff_DI + -0x75) = *(byte *)((int)unaff_DI + -0x75) + cVar25;
    in(puVar32);
    iVar43 = (int)((ulong)*(undefined4 *)(puVar21 + 3) >> 0x10);
    iVar19 = (int)*(undefined4 *)(puVar21 + 3);
    do {
      piVar18 = (int *)*(int *)(iVar19 + -0x1c);
      bVar15 = (byte)(puVar21[5] >> 8);
      if (piVar18 != (int *)0x0) {
        iVar30 = *piVar18;
        puVar27 = (uint *)(piVar18 + 1);
        do {
          if ((puVar21[5] == *puVar27) && (puVar21[6] == puVar27[1])) {
            pbVar54 = *(byte **)(puVar21 + 7);
            pbVar29 = (byte *)pbVar54;
            pbVar37 = (byte *)((int)puVar27 + 5);
            bVar44 = (byte)puVar27[2];
            *pbVar54 = bVar44;
            for (uVar22 = (uint)bVar44; pbVar29 = pbVar29 + 1, uVar22 != 0; uVar22 = uVar22 - 1) {
              pbVar3 = pbVar37;
              pbVar37 = pbVar37 + 1;
              *pbVar29 = *pbVar3;
            }
            return (uint *)CONCAT11(bVar15,bVar44);
          }
          puVar27 = (uint *)((int)puVar27 + (byte)puVar27[2] + 5);
          iVar30 = iVar30 + -1;
        } while (iVar30 != 0);
      }
      puVar48 = (undefined4 *)(iVar19 + -0x14);
      iVar43 = (int)((ulong)*puVar48 >> 0x10);
      iVar19 = (int)*puVar48;
      if (iVar43 == 0 && iVar19 == 0) {
        **(undefined1 **)(puVar21 + 7) = 0;
        return (uint *)((uint)bVar15 << 8);
      }
    } while( true );
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_1068_2013:
  puVar51 = unaff_SI;
  unaff_SI = (uint *)((int)unaff_SI + 1);
  if ((char)*puVar51 == cVar12) goto LAB_1068_1fc7;
  if ((char)*puVar51 == '\0') {
LAB_1068_2032:
    puVar21[-4] = (uint)puVar32;
    if (puVar21[-5] == 0xffff) {
      puVar21[-5] = (uint)puVar32;
    }
    uVar22 = puVar21[-5] - (int)puVar27;
    if (uVar22 != 0 && (int)puVar27 <= (int)puVar21[-5]) {
      uVar22 = 0;
    }
    puVar21[-7] = uVar22;
    puVar27 = (uint *)(puVar21[-5] - (int)puVar33);
    if ((int)puVar21[-5] < (int)puVar33) {
      puVar27 = (uint *)0x0;
    }
    puVar21[-6] = (uint)puVar27;
    return puVar27;
  }
  goto LAB_1068_2013;
switchD_1068_1a22_caseD_72:
  *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
       (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
switchD_1068_1a22_caseD_29:
  puVar20 = (uint *)(uint)(bVar24 & (byte)*(uint *)((int)puVar33 + (int)unaff_SI));
  *(byte *)(uint *)((int)puVar33 + (int)unaff_DI) =
       (byte)*(uint *)((int)puVar33 + (int)unaff_DI) + (char)((uint)puVar33 >> 8);
switchD_1068_1a22_caseD_1c:
  puVar51 = unaff_SI;
  unaff_SI = (uint *)((int)unaff_SI + 1);
  out((char)*puVar51,puVar32);
  goto switchD_1068_1a22_caseD_93;
switchD_1068_1a22_caseD_4e:
  *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
       (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
switchD_1068_1a22_caseD_a3:
  *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
       (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
  *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
       (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
switchD_1068_1a22_caseD_24:
  *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
       (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
  *(byte *)((int)puVar21 + (int)unaff_SI) = *(byte *)((int)puVar21 + (int)unaff_SI) + bVar26;
  *(byte *)unaff_SI = (char)*unaff_SI + bVar15;
  *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
       (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar24;
switchD_1068_1a22_caseD_a7:
switchD_1068_1a22_caseD_93:
  uVar16 = (int)((uint *)((int)puVar33 + (int)unaff_SI))[8] - (int)puVar21;
  bVar44 = (byte)puVar20;
  bVar24 = ((int)uVar16 < 0) << 7 | (uVar16 == 0) << 6 | in_AF << 4 |
           ((POPCOUNT(uVar16 & 0xff) & 1U) == 0) << 2 | 2U |
           (uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8] < puVar21;
  uVar16 = CONCAT11(bVar24,bVar44);
  *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
              (uint)((uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8] < puVar21) + *unaff_SI;
  unaff_DI[0x3c] = unaff_DI[0x3c] | uVar16;
  puVar51 = unaff_DI + 0x38;
  iVar19 = ((uint)&stack0xfffe & 3) - (*puVar51 & 3);
  *puVar51 = *puVar51 + (uint)(0 < iVar19) * iVar19;
  if (0 < iVar19) {
    *(byte *)((int)puVar21 + 0x39) = *(byte *)((int)puVar21 + 0x39) + cVar12;
    in_stack_00000000 = (uint *)CONCAT22(0x9f10,(uint *)in_stack_00000000);
code_r0x10680099:
    *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
                (uint)((uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8] < puVar21) + *unaff_SI;
    puVar20 = (uint *)(uVar16 | *(uint *)((int)unaff_DI + 0x49));
    piVar18 = (int *)((int)unaff_SI + 1);
    out((char)*unaff_SI,puVar32);
    pbVar37 = (byte *)((int)unaff_DI + -1);
    bVar15 = (byte)puVar20;
    if (pbVar37 != (byte *)0x0) {
      pbVar54 = (byte *)((int)puVar33 + (int)pbVar37) + 0x6814;
      bVar44 = *pbVar54;
      bVar24 = *pbVar54 + bVar15 + 0x68;
      *pbVar54 = bVar24 + (0x97 < bVar15);
      *(byte *)((int)puVar21 + (int)pbVar37) =
           *(byte *)((int)puVar21 + (int)pbVar37) + (char)puVar27 +
           (CARRY1(bVar44,bVar15 + 0x68) || CARRY1(bVar24,0x97 < bVar15));
      puVar21 = (uint *)((int)puVar21 + 1);
      in_stack_00000000 = (uint *)ZEXT24(puVar32);
LAB_1068_0117:
      *piVar18 = (int)(undefined2 *)&DAT_1070_1068 +
                 (uint)(*(uint **)((byte *)((int)puVar33 + (int)piVar18) + 0x10) < puVar21) +
                 *piVar18;
      puVar21 = (uint *)in_stack_00000000;
      out((char)*puVar21,param_3_00);
      puVar35 = (undefined1 *)((int)puVar21 + 3);
      out(*(undefined2 *)((int)puVar21 + 1),param_3_00);
      *(char *)((int)param_2 + (int)puVar35) = *(char *)((int)param_2 + (int)puVar35) + bVar13;
      *(char *)((int)param_2 + (int)puVar35) = *(char *)((int)param_2 + (int)puVar35) + bVar13;
      *(char *)((int)param_2 + (int)puVar35) = *(char *)((int)param_2 + (int)puVar35) + bVar13;
      *(char *)0x9f11 = *(char *)0x9f11 + (char)param_4_00;
      pcVar10 = (code *)swi(3);
      puVar21 = (uint *)(*pcVar10)();
      return puVar21;
    }
    puVar21 = (uint *)((int)puVar21 + 1);
    unaff_SI = (uint *)((int)unaff_SI + 3);
    out(*piVar18,puVar32);
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar15;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar15;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar15;
    unaff_DI = (uint *)0x0;
switchD_1068_1a22_caseD_81:
    cVar12 = (char)puVar20;
    cVar25 = (char)puVar27;
    *(char *)unaff_SI = (char)*unaff_SI + cVar25;
    *(byte *)((int)puVar21 + (int)unaff_SI) =
         *(byte *)((int)puVar21 + (int)unaff_SI) + (char)((uint)puVar20 >> 8) + cVar25;
    cVar31 = (char)((uint)puVar27 >> 8);
    *(char *)((uint *)((int)puVar33 + (int)unaff_SI) + 8) =
         (char)((uint *)((int)puVar33 + (int)unaff_SI))[8] + cVar31;
    param_6_00 = (uint *)CONCAT22(param_6_00._2_2_,(uint *)0x6e10);
    puVar27 = (uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8];
    uVar22 = (int)puVar27 - (int)puVar21;
    *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
                (uint)((uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8] < puVar21) + *unaff_SI;
    puVar51 = (uint *)((int)unaff_DI + 0x49);
    *puVar51 = *puVar51 |
               CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                        ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U | puVar27 < puVar21,cVar12);
    piVar18 = (int *)((int)unaff_SI + 1);
    out((char)*unaff_SI,puVar32);
    if (*puVar51 == 0) goto LAB_1068_0117;
    pbVar37 = (byte *)((int)unaff_SI + 3);
    out(*piVar18,puVar32);
    *(byte *)((int)puVar33 + (int)pbVar37) = *(byte *)((int)puVar33 + (int)pbVar37) + cVar12;
    *(byte *)((int)puVar33 + (int)pbVar37) = *(byte *)((int)puVar33 + (int)pbVar37) + cVar12;
    *(byte *)((int)puVar33 + (int)pbVar37) = *(byte *)((int)puVar33 + (int)pbVar37) + cVar12;
    *pbVar37 = *pbVar37 + cVar25;
    ((byte *)((int)puVar33 + (int)pbVar37))[0x10] =
         ((byte *)((int)puVar33 + (int)pbVar37))[0x10] + cVar31;
    in_stack_00000000 = (uint *)CONCAT22((int)((ulong)in_stack_00000000 >> 0x10),(uint *)0x6e10);
    uVar22 = (int)*(uint **)((byte *)((int)puVar33 + (int)pbVar37) + 0x10) - (int)puVar21;
    puVar20 = (uint *)CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U |
                               *(uint **)((byte *)((int)puVar33 + (int)pbVar37) + 0x10) < puVar21,
                               cVar12);
code_r0x106800ef:
    *(uint *)pbVar37 =
         (int)(undefined2 *)&DAT_1070_1068 +
         (uint)(*(uint **)((byte *)((int)puVar33 + (int)pbVar37) + 0x10) < puVar21) +
         *(int *)pbVar37;
    puVar20 = (uint *)CONCAT11((char)((uint)puVar20 >> 8),(byte)puVar20 | (byte)unaff_DI[0x22]);
  }
  else {
    puVar20 = unaff_SI + 1;
    out(*unaff_SI,puVar32);
    unaff_SI = (uint *)((int)unaff_SI + 3);
    out((char)*puVar20,puVar32);
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar44;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar44;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar44;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar44;
    *(byte *)unaff_SI = (char)*unaff_SI + bVar15;
    *(byte *)((int)puVar21 + (int)unaff_SI) = *(byte *)((int)puVar21 + (int)unaff_SI) + bVar24;
    *(char *)((uint *)((int)puVar33 + (int)unaff_SI) + 8) =
         (char)((uint *)((int)puVar33 + (int)unaff_SI))[8] + cVar12;
    in_stack_0000fffb = 0x10;
    bVar45 = (uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8] < puVar21;
    uVar16 = (int)((uint *)((int)puVar33 + (int)unaff_SI))[8] - (int)puVar21;
    *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
                (uint)((uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8] < puVar21) + *unaff_SI;
    puVar21 = (uint *)((int)puVar21 + 1);
    puVar27 = (uint *)((int)puVar27 + 1);
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar44;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar44;
    *(byte *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + bVar44;
    *(byte *)((int)puVar21 + (int)unaff_DI) = *(byte *)((int)puVar21 + (int)unaff_DI) + cVar31;
    puVar20 = (uint *)CONCAT11(((int)uVar16 < 0) << 7 | (uVar16 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar16 & 0xff) & 1U) == 0) << 2 | 2U | bVar45,
                               bVar44 & (byte)*(uint *)((int)puVar33 + (int)unaff_SI));
    in_stack_00000000 = (uint *)((ulong)uVar22 << 0x10);
    in_stack_0000fff9 = (char)unaff_ES;
    in_stack_0000fffa = (char)((uint)unaff_ES >> 8);
switchD_1068_1a22_caseD_c2:
    pbVar37 = (byte *)((int)unaff_SI + 1);
    out((char)*unaff_SI,puVar32);
    bVar45 = *(uint **)((byte *)((int)puVar33 + (int)pbVar37) + 0x10) < puVar21;
    bVar24 = (byte)puVar27;
    bVar15 = (bVar24 & 0x1f) % 9;
    uVar22 = CONCAT11(bVar45,*pbVar37);
    uVar22 = uVar22 << bVar15 | uVar22 >> 9 - bVar15;
    *pbVar37 = (byte)uVar22;
    bVar44 = (bVar15 == 0) * bVar45 | (bVar15 != 0) * ((uVar22 & 0x100) != 0);
    uVar40 = (undefined2)((ulong)in_stack_00000000 >> 0x10);
    in_stack_00000000 = (uint *)CONCAT22(uVar40,(uint *)0xc010);
    bVar15 = (byte)puVar20 + 0x68;
    bVar45 = 0x97 < (byte)puVar20 || CARRY1(bVar15,bVar44);
    cVar25 = (char)((uint)puVar20 >> 8);
    cVar12 = bVar15 + bVar44;
    puVar20 = (uint *)CONCAT11(cVar25,cVar12);
    pbVar54 = pbVar37;
    bVar44 = *pbVar54;
    bVar15 = *pbVar54;
    *pbVar54 = bVar15 + bVar24 + bVar45;
    if ((uint *)((int)unaff_DI + -1) != (uint *)0x0) {
      in_stack_00000000 = (uint *)CONCAT22(uVar40,(uint *)0x9f10);
      unaff_DI = (uint *)((int)unaff_DI + -1);
      puVar21 = (uint *)((int)puVar21 + 1);
      goto code_r0x106800ef;
    }
    uVar22 = in(puVar32);
    unaff_DI[-1] = uVar22;
    unaff_SI = (uint *)((int)unaff_SI + 3);
    out(*(undefined2 *)pbVar37,puVar32);
    if (!CARRY1(bVar44,bVar24) && !CARRY1(bVar15 + bVar24,bVar45)) {
      *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
           (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar12;
      *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
           (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar12;
      *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
           (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar12;
      *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
           (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar12;
      puVar20 = (uint *)CONCAT11(cVar25,*(undefined1 *)0xe00);
      *(byte *)((int)puVar21 + (int)unaff_SI) = *(byte *)((int)puVar21 + (int)unaff_SI) + cVar25;
      *(char *)((uint *)((int)puVar33 + (int)unaff_SI) + 8) =
           (char)((uint *)((int)puVar33 + (int)unaff_SI))[8] + (char)((uint)puVar27 >> 8);
      in_stack_00000000 = (uint *)CONCAT22(uVar40,(uint *)0x6e10);
      bVar45 = (uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8] < puVar21;
      puVar53 = (uint *)((int)((uint *)((int)puVar33 + (int)unaff_SI))[8] - (int)puVar21);
      bVar46 = puVar53 == (uint *)0x0;
switchD_1068_1a22_caseD_cd:
      uVar16 = CONCAT11(((int)puVar53 < 0) << 7 | bVar46 << 6 | in_AF << 4 |
                        ((POPCOUNT((uint)puVar53 & 0xff) & 1U) == 0) << 2 | 2U | bVar45,
                        (char)puVar20);
      goto code_r0x10680099;
    }
  }
  unaff_SI = (uint *)(uint *)((long)(int)puVar21[0x21] * 0x5a79);
  if ((uint *)(long)(int)unaff_SI == (uint *)((long)(int)puVar21[0x21] * 0x5a79)) {
    cVar12 = (char)puVar20;
    *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar12;
    *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar12;
    *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar12;
    *(char *)(uint *)((int)puVar33 + (int)unaff_SI) =
         (char)*(uint *)((int)puVar33 + (int)unaff_SI) + cVar12;
    *(uint *)((int)puVar33 + (int)unaff_DI) =
         *(uint *)((int)puVar33 + (int)unaff_DI) & (uint)puVar20;
    pcVar10 = (code *)swi(3);
    puVar21 = (uint *)(*pcVar10)();
    return puVar21;
  }
LAB_1068_016f_1:
  in_stack_0000fffe = 0x10;
  in_stack_0000ffff = 0x9f;
  *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
              (uint)((uint *)((uint *)((int)puVar33 + (int)unaff_SI))[8] < puVar21) + *unaff_SI;
  pbVar37 = (byte *)((int)unaff_DI + 0x4d);
  unaff_DI = (uint *)0x9f10;
  puVar27 = (uint *)in_stack_00000000;
  puVar53 = (uint *)((ulong)in_stack_00000000 >> 0x10);
  cVar12 = (char)((uint)param_2 >> 8);
  puVar32 = puVar23;
  puVar33 = param_2;
  if ((char)puVar20 == '\0' && *pbVar37 == 0) {
    *(byte *)((int)param_2 + (int)puVar27) = *(byte *)((int)param_2 + (int)puVar27) + cVar12;
    puVar20 = param_5;
    puVar21 = puVar53;
code_r0x106801ea:
    param_3_00._1_1_ = 0x10;
    param_4_00._0_1_ = 0x38;
    unaff_SI = (uint *)((int)puVar27 + 1);
    out((byte)*puVar27,puVar23);
    uVar22 = (int)*(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) - (int)puVar21;
    puVar20 = (uint *)CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U |
                               *(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) < puVar21,
                               (char)puVar20);
    *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
                (uint)(*(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) < puVar21) +
                *unaff_SI;
    puVar51 = (uint *)((int)unaff_DI + 0x4f);
    *puVar51 = *puVar51 | (uint)puVar20;
    if (*puVar51 != 0) {
      puVar51 = unaff_DI;
      unaff_DI = (uint *)((int)unaff_DI + 1);
      bVar15 = in(puVar23);
      *(byte *)puVar51 = bVar15;
      puVar34 = (uint *)((int)puVar27 + 3);
      out(*unaff_SI,puVar23);
      goto LAB_1068_0207;
    }
LAB_1068_0266:
    cVar12 = (char)puVar20;
    *(char *)((int)param_2 + (int)unaff_SI) = *(char *)((int)param_2 + (int)unaff_SI) + cVar12;
    ((byte *)((int)param_2 + (int)unaff_DI))[0xc02] =
         ((byte *)((int)param_2 + (int)unaff_DI))[0xc02] + cVar12;
    *(byte *)((int)puVar21 + (int)unaff_SI) =
         *(byte *)((int)puVar21 + (int)unaff_SI) + (char)((uint)puVar20 >> 8);
    ((char *)((int)param_2 + (int)unaff_SI))[0x10] =
         ((char *)((int)param_2 + (int)unaff_SI))[0x10] + (char)((uint)puVar28 >> 8);
    param_3_00 = (uint *)0x6e10;
    uVar22 = (int)*(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) - (int)puVar21;
    bVar15 = ((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
             ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U |
             *(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) < puVar21;
    *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
                (uint)(*(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) < puVar21) +
                *unaff_SI;
    puVar20 = (uint *)(CONCAT11(bVar15,cVar12) | 0x45);
    bVar45 = SBORROW2((int)puVar28,1);
    puVar27 = (uint *)((int)puVar28 + -1);
    puVar28 = (uint *)((int)unaff_SI + 1);
    out((char)*unaff_SI,puVar23);
    puVar53 = (uint *)0x0;
    puVar34 = (uint *)0x6e10;
    if (puVar27 != (uint *)0x0) {
      puVar51 = unaff_DI;
      unaff_DI = (uint *)((int)unaff_DI + 1);
      bVar44 = in(puVar23);
      *(byte *)puVar51 = bVar44;
      cVar12 = (char)puVar20;
      *(char *)((int)param_2 + (int)puVar28) = *(char *)((int)param_2 + (int)puVar28) + cVar12;
      *(char *)((int)param_2 + (int)puVar28) = *(char *)((int)param_2 + (int)puVar28) + cVar12;
      *(char *)((int)param_2 + (int)puVar28) = *(char *)((int)param_2 + (int)puVar28) + cVar12;
      cVar25 = (char)((uint)puVar27 >> 8);
      *(byte *)(puVar21 + 0x601) = (byte)puVar21[0x601] + cVar25;
      *(byte *)((int)puVar21 + (int)puVar28) = *(byte *)((int)puVar21 + (int)puVar28) + bVar15;
      ((char *)((int)param_2 + (int)puVar28))[0x10] =
           ((char *)((int)param_2 + (int)puVar28))[0x10] + cVar25;
      param_4_00 = (uint *)0x6e10;
      puVar20 = *(uint **)((char *)((int)param_2 + (int)puVar28) + 0x10);
      uVar22 = (int)puVar20 - (int)puVar21;
      *puVar28 = (int)(undefined2 *)&DAT_1070_1068 +
                 (uint)(*(uint **)((char *)((int)param_2 + (int)puVar28) + 0x10) < puVar21) +
                 *puVar28;
      puVar20 = (uint *)(CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                                  ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U |
                                  puVar20 < puVar21,cVar12) | 0x4345);
      bVar46 = puVar20 == (uint *)0x0;
      pcVar4 = (char *)((int)unaff_SI + 3);
      out(*puVar28,puVar23);
      unaff_SI = unaff_SI + 2;
      out(*pcVar4,puVar23);
switchD_1068_1a22_caseD_88:
      puVar28 = puVar27;
      bVar45 = false;
      if (!bVar46) {
        puVar21 = (uint *)((int)puVar21 + 1);
        puVar53 = unaff_DI;
        goto LAB_1068_02b8;
      }
LAB_1068_031a:
      *(byte *)((int)puVar33 + (int)unaff_SI) =
           *(byte *)((int)puVar33 + (int)unaff_SI) + (char)puVar20;
      *(byte *)((int)puVar33 + (int)unaff_SI) =
           *(byte *)((int)puVar33 + (int)unaff_SI) + (char)puVar20;
      *(byte *)puVar33 = (byte)*puVar33 + (char)((uint)puVar32 >> 8);
      *(byte *)((int)puVar33 + (int)unaff_SI) =
           *(byte *)((int)puVar33 + (int)unaff_SI) + (char)puVar32;
      puVar21 = (uint *)((int)puVar21 + *(int *)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10));
      param_7 = (uint *)0x6e10;
LAB_1068_032c:
      uVar22 = (int)*(uint **)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10) - (int)puVar21;
      puVar27 = (uint *)CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                                 ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U |
                                 *(uint **)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10) < puVar21
                                 ,(byte)puVar20);
      *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
                  (uint)(*(uint **)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10) < puVar21) +
                  *unaff_SI;
      *(byte *)((int)unaff_DI + 0x47) = *(byte *)((int)unaff_DI + 0x47) | (byte)puVar20;
      puVar35 = (undefined1 *)CONCAT11(in_stack_0000fff9,in_stack_0000fff8);
      puVar21 = (uint *)CONCAT11(in_stack_0000fffb,in_stack_0000fffa);
      puVar33 = (uint *)CONCAT11(in_stack_0000ffff,in_stack_0000fffe);
      puVar32 = (uint *)in_stack_00000000;
      unaff_DI = puVar27;
      if (unaff_SI == (uint *)0xffff) {
        cVar12 = (char)param_1;
        *(byte *)((int)puVar33 + (int)puVar35) = *(byte *)((int)puVar33 + (int)puVar35) + cVar12;
        *(byte *)((int)puVar33 + (int)puVar35) = *(byte *)((int)puVar33 + (int)puVar35) + cVar12;
        *(byte *)((int)puVar33 + (int)puVar35) = *(byte *)((int)puVar33 + (int)puVar35) + cVar12;
        ((byte *)((int)puVar33 + (int)puVar35))[3] =
             ((byte *)((int)puVar33 + (int)puVar35))[3] + (char)((uint)param_1 >> 8);
        puVar20 = (uint *)((uint)param_1 & 0xff);
        *(byte *)((int)puVar21 + (int)puVar27) = *(byte *)((int)puVar21 + (int)puVar27) + cVar12;
        param_1 = (uint *)0x3810;
        unaff_SI = (uint *)(puVar35 + 1);
        out(*puVar35,puVar32);
        goto LAB_1068_0355;
      }
      in_stack_00000024 = (uint *)(puVar35 + 1);
      out(*puVar35,puVar32);
      in_stack_0000002e = (int)((ulong)in_stack_00000000 >> 0x10);
      in_stack_0000002c = puVar32;
      in_stack_0000002a = puVar33;
      in_stack_00000026 = puVar21;
LAB_1068_0398:
      cVar12 = (char)param_1;
      *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) =
           *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + cVar12;
      *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) =
           *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + cVar12;
      *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) =
           *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + cVar12;
      *(byte *)((int)in_stack_0000002a + 0xc03) =
           *(byte *)((int)in_stack_0000002a + 0xc03) + (char)((uint)in_stack_0000002c >> 8);
      *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) =
           *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + (char)in_stack_0000002c;
      pbVar37 = (byte *)((int)in_stack_00000026 +
                        *(int *)((byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + 0x10));
      param_1 = (uint *)0x6e10;
      puVar51 = in_stack_00000024;
      uVar16 = (uint)(*(byte **)((byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + 0x10) <
                     pbVar37);
      uVar22 = *puVar51;
      uVar7 = (int)(undefined2 *)&DAT_1070_1068 + *puVar51;
      *puVar51 = uVar7 + uVar16;
      in_stack_00000000 = (uint *)0x10680000;
      puVar21 = (uint *)(pbVar37 + 1);
      unaff_SI = (uint *)((int)in_stack_00000024 + 1);
      out((char)*in_stack_00000024,in_stack_0000002c);
      puVar32 = in_stack_0000002c;
      puVar33 = in_stack_0000002a;
      if ((0xef97 < uVar22 || CARRY2(uVar7,uVar16)) || in_stack_0000002e == 1)
      goto code_r0x1068041f;
      goto code_r0x106803bd;
    }
LAB_1068_02e8:
    param_3_00 = puVar34;
    unaff_SI = puVar28;
    if ((int)puVar53 < 0) {
LAB_1068_034c_1:
      puVar21 = (uint *)((int)puVar21 + *(int *)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10));
LAB_1068_034e_2:
      param_1 = (uint *)0x6e10;
      goto LAB_1068_0355;
    }
    if (bVar45) {
      puVar21 = (uint *)((int)puVar21 + 1);
      param_1 = puVar33;
      goto LAB_1068_0355;
    }
    bVar44 = (byte)puVar20;
    *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + bVar44;
    *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + bVar44;
    pbVar54 = (byte *)((int)puVar33 + (int)unaff_SI);
    bVar15 = *pbVar54;
    *pbVar54 = *pbVar54 + bVar44;
    *(byte *)unaff_DI = (byte)*unaff_DI + bVar44 + CARRY1(bVar15,bVar44);
    param_2 = (uint *)0x3810;
    out((char)*unaff_SI,puVar32);
    piVar1 = (int *)((int)unaff_SI + 1);
    *piVar1 = (int)(undefined2 *)&DAT_1070_1068 + *piVar1;
    bVar45 = (int *)((int)unaff_SI + 1) == (int *)0xffff;
    param_1 = unaff_ES;
    puVar21 = param_3_00;
code_r0x10680313:
    param_3_00 = puVar21;
    if (bVar45) {
      *(char *)((int)param_5 + (int)param_2) =
           *(char *)((int)param_5 + (int)param_2) + (char)param_7;
      puVar20 = param_7;
      puVar32 = (uint *)param_6_00;
      puVar33 = param_5;
      unaff_SI = param_2;
      unaff_DI = param_1;
      goto LAB_1068_031a;
    }
code_r0x10680385:
    *param_2 = (int)(undefined2 *)&DAT_1070_1068 +
               (uint)((uint *)*(undefined2 *)((int)param_5 + (int)param_2 + 0x10) < puVar21) +
               *param_2;
    param_1 = in_stack_00000030;
    unaff_DI = in_stack_00000022;
    puVar21 = in_stack_00000026;
    if (param_8 == -1) goto LAB_1068_0398;
  }
  else {
    puVar21 = (uint *)((int)puVar53 + 1);
    puVar20 = puVar27 + 1;
    out(*puVar27,param_3_00);
    *(byte *)((int)param_2 + (int)puVar20) = *(byte *)((int)param_2 + (int)puVar20) + bVar13;
    *(byte *)((int)param_2 + (int)puVar20) = *(byte *)((int)param_2 + (int)puVar20) + bVar13;
    *(byte *)((int)param_2 + (int)puVar20) = *(byte *)((int)param_2 + (int)puVar20) + bVar13;
    *(char *)0xab11 = *(char *)0xab11 + (char)((uint)param_5 >> 8);
    ((byte *)((int)puVar21 + (int)puVar20))[1] = ((byte *)((int)puVar21 + (int)puVar20))[1] + cVar12
    ;
    param_6_00 = (uint *)CONCAT22(param_6_00._2_2_,(uint *)0x3810);
    pbVar37 = (byte *)((int)puVar27 + 3);
    out((byte)*puVar20,param_3_00);
    puVar20 = *(uint **)((byte *)((int)param_2 + (int)pbVar37) + 0x10);
    uVar22 = (int)puVar20 - (int)puVar21;
    *(uint *)pbVar37 =
         (int)(undefined2 *)&DAT_1070_1068 +
         (uint)(*(uint **)((byte *)((int)param_2 + (int)pbVar37) + 0x10) < puVar21) +
         *(int *)pbVar37;
    bVar13 = bVar13 | *(byte *)0x9f59;
    puVar20 = (uint *)CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U | puVar20 < puVar21,
                               bVar13);
    puVar34 = puVar27 + 2;
    out(*pbVar37,param_3_00);
    if (bVar13 != 0) {
      unaff_DI = (uint *)0x9f11;
      uVar47 = in(param_3_00);
      *(undefined1 *)0x9f10 = uVar47;
      *(byte *)((int)param_2 + (int)puVar34) = *(byte *)((int)param_2 + (int)puVar34) + bVar13;
      *(byte *)((int)param_2 + (int)puVar34) = *(byte *)((int)param_2 + (int)puVar34) + bVar13;
      *(byte *)((int)param_2 + (int)puVar34) = *(byte *)((int)param_2 + (int)puVar34) + bVar13;
      *puVar34 = *puVar34 + (int)param_4_00;
      ((byte *)((int)puVar21 + (int)puVar34))[1] =
           ((byte *)((int)puVar21 + (int)puVar34))[1] + cVar12;
      param_6_00 = (uint *)CONCAT22(param_6_00._2_2_,(uint *)0x3810);
      out((byte)*puVar34,param_3_00);
      pbVar54 = (byte *)((int)puVar27 + 5);
      *(uint *)pbVar54 =
           (int)(undefined2 *)&DAT_1070_1068 +
           (uint)(*(uint **)((byte *)((int)param_2 + (int)puVar27 + 5) + 0x10) < puVar21) +
           *(int *)pbVar54;
      puVar20 = (uint *)((uint)(byte)(bVar13 + (byte)param_3_00) | *(uint *)0x9f6b);
      cVar25 = (char)puVar20;
      uVar22 = puVar53[0x35];
      puVar27 = (uint *)(uVar22 * 0x6564);
      *(char *)(param_2 + uVar22 * 0x32b2) = (char)param_2[uVar22 * 0x32b2] + cVar25;
      *(char *)(param_2 + uVar22 * 0x32b2) = (char)param_2[uVar22 * 0x32b2] + cVar25;
      *(char *)(param_2 + uVar22 * 0x32b2) = (char)param_2[uVar22 * 0x32b2] + cVar25;
      *(char *)(param_2 + uVar22 * 0x32b2) = (char)param_2[uVar22 * 0x32b2] + cVar25;
      *puVar27 = *puVar27 + (int)param_4_00;
      *(byte *)((int)(puVar21 + uVar22 * 0x32b2) + 1) =
           *(byte *)((int)(puVar21 + uVar22 * 0x32b2) + 1) + cVar12;
      goto code_r0x106801ea;
    }
    *(byte *)((int)param_2 + (int)puVar34) = *(byte *)((int)param_2 + (int)puVar34);
    puVar28 = (uint *)CONCAT11(param_4_00._1_1_,(char)param_4_00 + (byte)*puVar34);
LAB_1068_0207:
    bVar44 = (byte)puVar20;
    *(byte *)((int)param_2 + (int)puVar34) = *(byte *)((int)param_2 + (int)puVar34) + bVar44;
    *(byte *)((int)param_2 + (int)puVar34) = *(byte *)((int)param_2 + (int)puVar34) + bVar44;
    *(byte *)((int)param_2 + (int)puVar34) = *(byte *)((int)param_2 + (int)puVar34) + bVar44;
    *(char *)0xc02 = *(char *)0xc02 + (char)((uint)puVar20 >> 8);
    ((byte *)((int)puVar21 + (int)puVar34))[1] = ((byte *)((int)puVar21 + (int)puVar34))[1] + cVar12
    ;
    param_5 = (uint *)0x3810;
    pbVar37 = (byte *)((int)puVar34 + 1);
    out((byte)*puVar34,puVar23);
    *(uint *)pbVar37 =
         (int)(undefined2 *)&DAT_1070_1068 +
         (uint)(*(uint **)((byte *)((int)param_2 + (int)pbVar37) + 0x10) < puVar21) +
         *(int *)pbVar37;
    bVar44 = bVar44 | *(byte *)((int)unaff_DI + 0x55);
    out(*pbVar37,puVar23);
    puVar53 = (uint *)((int)unaff_DI + 1);
    bVar15 = in(puVar23);
    *(byte *)unaff_DI = bVar15;
    puVar27 = puVar34 + 2;
    out(puVar34[1],puVar23);
    *(byte *)((int)param_2 + (int)puVar27) = *(byte *)((int)param_2 + (int)puVar27) + bVar44;
    *(byte *)((int)param_2 + (int)puVar27) = *(byte *)((int)param_2 + (int)puVar27) + bVar44;
    *(byte *)((int)param_2 + (int)puVar27) = *(byte *)((int)param_2 + (int)puVar27) + bVar44;
    ((byte *)((int)param_2 + (int)puVar53))[2] =
         ((byte *)((int)param_2 + (int)puVar53))[2] + (byte)param_3_00;
    bVar44 = bVar44 & *(byte *)((int)param_2 + (int)puVar27);
    param_4_00._0_1_ = 0x10;
    param_4_00._1_1_ = 0x38;
    param_4_00 = (uint *)0x3810;
    unaff_SI = (uint *)((int)puVar34 + 5);
    out((byte)*puVar27,puVar23);
    uVar22 = (int)*(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) - (int)puVar21;
    puVar20 = (uint *)CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U |
                               *(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) < puVar21,
                               bVar44);
    puVar51 = unaff_SI;
    uVar22 = (uint)(*(uint **)((char *)((int)param_2 + (int)unaff_SI) + 0x10) < puVar21);
    uVar16 = (int)(undefined2 *)&DAT_1070_1068 + *puVar51;
    bVar45 = 0xef97 < *puVar51 || CARRY2(uVar16,uVar22);
    *puVar51 = uVar16 + uVar22;
    bVar46 = *puVar51 == 0;
    if (!bVar46) {
      puVar28 = *(uint **)((byte *)((int)param_2 + (int)puVar53) + 0x6e);
    }
    if (bVar45 || bVar46) {
LAB_1068_02b8:
      unaff_DI = puVar53;
      if (!bVar45) {
        puVar51 = unaff_SI;
        unaff_SI = unaff_SI + 1;
        out(*puVar51,puVar32);
        cVar12 = (char)puVar20;
        *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + cVar12;
        *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + cVar12;
        *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + cVar12;
        puVar20 = (uint *)CONCAT11((char)((uint)puVar20 >> 8) + (char)puVar33,cVar12);
        goto LAB_1068_02c5;
      }
      goto LAB_1068_032c;
    }
    unaff_DI = unaff_DI + 1;
    bVar15 = in(puVar23);
    *(byte *)puVar53 = bVar15;
    puVar51 = unaff_SI;
    unaff_SI = puVar34 + 3;
    out((char)*puVar51,puVar23);
    param_3_00 = (uint *)CONCAT11(param_3_00._1_1_,(byte)param_3_00);
    if (!bVar46) {
      *(char *)((int)param_2 + (int)unaff_SI) = *(char *)((int)param_2 + (int)unaff_SI) + bVar44;
      *(char *)((int)param_2 + (int)unaff_SI) = *(char *)((int)param_2 + (int)unaff_SI) + bVar44;
      goto LAB_1068_0266;
    }
LAB_1068_02c5:
    *(byte *)((int)puVar21 + (int)unaff_SI) =
         *(byte *)((int)puVar21 + (int)unaff_SI) + (char)((uint)puVar20 >> 8);
    ((byte *)((int)puVar33 + (int)unaff_SI))[0x10] =
         ((byte *)((int)puVar33 + (int)unaff_SI))[0x10] + (char)((uint)puVar28 >> 8);
    param_1 = (uint *)0x6e10;
    uVar22 = (int)*(uint **)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10) - (int)puVar21;
    uVar17 = CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                      ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U |
                      *(uint **)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10) < puVar21,
                      (char)puVar20);
    puVar51 = unaff_SI;
    uVar16 = (uint)(*(uint **)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10) < puVar21);
    uVar22 = *puVar51;
    uVar7 = (int)(undefined2 *)&DAT_1070_1068 + *puVar51;
    *puVar51 = uVar7 + uVar16;
    puVar51 = unaff_DI + 0x28;
    uVar16 = (uint)(0xef97 < uVar22 || CARRY2(uVar7,uVar16));
    uVar22 = *puVar51;
    uVar7 = uVar17 + *puVar51;
    bVar45 = SCARRY2(uVar17,*puVar51) != SCARRY2(uVar7,uVar16);
    puVar20 = (uint *)(uVar7 + uVar16);
    if (CARRY2(uVar17,uVar22) || CARRY2(uVar7,uVar16)) goto LAB_1068_034e_2;
    puVar51 = (uint *)((int)unaff_DI + 0x73);
    *puVar51 = *puVar51 + (uint)(0 < (int)-(*puVar51 & 3)) * -(*puVar51 & 3);
    puVar28 = unaff_SI;
    puVar53 = puVar20;
    puVar34 = param_3_00;
    if (CARRY2(uVar17,uVar22) || CARRY2(uVar7,uVar16)) goto LAB_1068_02e8;
LAB_1068_0355:
    puVar27 = *(uint **)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10);
    uVar22 = (int)puVar27 - (int)puVar21;
    *unaff_SI = (int)(undefined2 *)&DAT_1070_1068 +
                (uint)(*(uint **)((byte *)((int)puVar33 + (int)unaff_SI) + 0x10) < puVar21) +
                *unaff_SI;
    if (CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                 ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U | puVar27 < puVar21,(char)puVar20)
        == 0 && *(int *)(byte *)((int)unaff_DI + 0x53) == 0) {
      *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI);
      cVar12 = '\0';
code_r0x106803bd:
      bVar15 = in(puVar32);
      *(byte *)unaff_DI = bVar15;
      puVar51 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar51,puVar32);
      *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + cVar12;
      *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + cVar12;
      *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + cVar12;
      *(byte *)((int)puVar33 + (int)unaff_SI) = *(byte *)((int)puVar33 + (int)unaff_SI) + cVar12;
      out(3,cVar12);
      in_stack_00000000 = (uint *)CONCAT22((int)((ulong)in_stack_00000000 >> 0x10),(uint *)0x3810);
    }
    else {
      puVar51 = (uint *)((byte *)((int)puVar21 + (int)unaff_DI) + 0x46);
      iVar19 = ((uint)puVar21 & 3) - (*puVar51 & 3);
      *puVar51 = *puVar51 + (uint)(0 < iVar19) * iVar19;
      puVar32 = (uint *)param_6_00;
      puVar33 = param_5;
      unaff_SI = param_2;
      puVar21 = param_3_00;
      if (0 < iVar19) {
        cVar12 = (char)param_7;
        *(char *)((int)param_5 + (int)param_2) = *(char *)((int)param_5 + (int)param_2) + cVar12;
        *(char *)((int)param_5 + (int)param_2) = *(char *)((int)param_5 + (int)param_2) + cVar12;
        *(char *)((int)param_5 + (int)param_2) = *(char *)((int)param_5 + (int)param_2) + cVar12;
        *(char *)((int)param_2 + 0xc03) =
             *(char *)((int)param_2 + 0xc03) + (char)((ulong)param_6_00 >> 0x10);
        *(char *)((int)param_5 + (int)param_2) =
             *(char *)((int)param_5 + (int)param_2) + (char)param_6_00;
        puVar21 = (uint *)((int)param_3_00 + *(int *)((int)param_5 + (int)param_2 + 0x10));
        goto code_r0x10680385;
      }
    }
LAB_1068_03d7:
    in_stack_0000002a = param_3_00;
    out((char)*unaff_SI,puVar32);
    piVar1 = (int *)((int)unaff_SI + 1);
    *piVar1 = (int)(undefined2 *)&DAT_1070_1068 +
              (uint)(*(uint **)((byte *)((int)puVar33 + (int)unaff_SI + 1) + 0x10) < puVar21) +
              *piVar1;
    in_stack_00000022 = (uint *)in_stack_00000000;
    puVar35 = (undefined1 *)
              (*(int *)(byte *)((int)in_stack_0000002a +
                               (int)((ulong)in_stack_00000000 >> 0x10) + 0x6f) * 0x69);
    in_stack_00000024 = (uint *)(puVar35 + 1);
    out(*puVar35,param_4_00);
    cVar12 = (char)param_6_00;
    *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) =
         *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + cVar12;
    *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) =
         *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + cVar12;
    *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) =
         *(byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + cVar12;
    *(char *)((int)param_1 + (int)in_stack_00000024) =
         *(char *)((int)param_1 + (int)in_stack_00000024) + (char)param_4_00;
    in_stack_00000030 = (uint *)(uint)(byte)(cVar12 + 0xc);
    puVar21 = param_1;
  }
  param_1 = (uint *)0x6e10;
  unaff_DI = in_stack_00000022;
code_r0x10680407:
  puVar27 = *(uint **)((byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + 0x10);
  uVar22 = (int)puVar27 - (int)puVar21;
  *in_stack_00000024 =
       (int)(undefined2 *)&DAT_1070_1068 +
       (uint)(*(uint **)((byte *)((int)in_stack_0000002a + (int)in_stack_00000024) + 0x10) < puVar21
             ) + *in_stack_00000024;
  puVar20 = (uint *)(CONCAT11(((int)uVar22 < 0) << 7 | (uVar22 == 0) << 6 | in_AF << 4 |
                              ((POPCOUNT(uVar22 & 0xff) & 1U) == 0) << 2 | 2U | puVar27 < puVar21,
                              (char)in_stack_00000030) | *(uint *)((int)unaff_DI + 0x53));
  puVar51 = (uint *)((long)*(int *)(byte *)((int)puVar21 + 0x67) * 0x656c);
  puVar21 = (uint *)puVar51;
  in_EBP = (uint *)((ulong)puVar51 & 0xffff);
  if (puVar20 != (uint *)0x0) {
    if ((uint *)(long)(int)puVar21 == puVar51) {
code_r0x1068041f:
      puVar48 = (undefined4 *)
                FUN_1068_13a3(0x106802ae,'\x01',
                              (byte *)CONCAT13((char)((uint)param_2 >> 8),
                                               CONCAT12((char)param_2,param_1)));
      puVar21 = (uint *)FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar48);
      return puVar21;
    }
switchD_1068_1a22_caseD_af:
    do {
      puVar21 = (uint *)in_EBP;
      bVar15 = (byte)puVar20 | 0xc4;
      puVar20 = (uint *)(uint)bVar15;
    } while ((char)bVar15 < '\x01');
  }
code_r0x10680478:
  uVar22 = unaff_DI[5];
  puVar21[-4] = unaff_DI[4];
  puVar21[-3] = uVar22;
  FUN_1068_25e6();
  puVar21 = (uint *)(*(code *)puVar21[-4])();
  return puVar21;
}


