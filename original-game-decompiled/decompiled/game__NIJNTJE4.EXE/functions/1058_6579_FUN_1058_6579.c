
/* ==== FUN_1058_6579 @ 1058:6579 ==== 
 * signature: undefined __stdcall16far FUN_1058_6579(undefined4 param_1, int * param_2)
 * body: 1058:6579-1058:69f5;1058:6a0b-1058:6a0e
 */

void __stdcall16far FUN_1058_6579(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  int *piVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 *unaff_CS;
  undefined2 *puVar11;
  int *piVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int *piVar15;
  uint local_4;
  
  puVar13 = DAT_1070_0c24;
  puVar14 = &stack0xfffe;
  piVar15 = (int *)CONCAT22(unaff_CS,(int *)0x656f);
  DAT_1070_0c24 = &stack0xffe8;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  piVar7 = (int *)param_2;
  piVar7[4] = 0;
  piVar7[5] = 0;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  uVar3 = *(int *)((int)*(undefined4 *)(iVar8 + 0x5b) + 8) - 1;
  if (uVar3 < 0x8000) {
    local_4 = 0;
    while( true ) {
      unaff_CS = (undefined1 *)&DAT_1070_1060;
      piVar12 = param_2;
      puVar11 = (undefined2 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar8 + 0x5b),local_4);
      uVar6 = (undefined2)((ulong)puVar11 >> 0x10);
      puVar4 = (undefined2 *)puVar11;
      cVar2 = (*(code *)*puVar4)((undefined1 *)&DAT_1070_1060,puVar4[2],puVar4[3],piVar12);
      if (cVar2 != '\0') break;
      if (local_4 == uVar3) goto LAB_1058_65ef;
      local_4 = local_4 + 1;
    }
    FUN_1068_3112(puVar13,puVar14,piVar15);
    puVar13 = DAT_1070_0c24;
  }
  else {
LAB_1058_65ef:
    iVar5 = *param_2;
    if (iVar5 == 0x112) {
      if ((piVar7[1] & 0xfff0U) == 0xf120) {
        FUN_1058_6a6b(param_1);
      }
      else {
        FUN_1058_64d2((int)&stack0xfffe);
      }
    }
    else if (iVar5 == 0x10) {
      if (*(int *)(iVar8 + 0x20) != 0 || *(int *)(iVar8 + 0x22) != 0) {
        FUN_1058_54a6((undefined4 *)*(undefined4 *)(iVar8 + 0x20));
      }
    }
    else if (iVar5 == 0x15) {
      if ((0x1f < DAT_1070_0952) && (DAT_1070_109e != (code *)0x0 || DAT_1070_10a0 != 0)) {
        (*DAT_1070_109e)();
      }
    }
    else if (iVar5 == 0xf) {
      iVar5 = ISICONIC(unaff_CS,*(undefined2 *)(iVar8 + 0x1a));
      if ((iVar5 == 0) || (*(int *)(iVar8 + 0x20) == 0 && *(int *)(iVar8 + 0x22) == 0)) {
        FUN_1058_64d2((int)&stack0xfffe);
      }
      else {
        FUN_1058_6514((int)&stack0xfffe);
      }
    }
    else if (iVar5 == 0x14) {
      *param_2 = 0x27;
      FUN_1058_64d2((int)&stack0xfffe);
    }
    else if (iVar5 == 0x37) {
      if (*(int *)(iVar8 + 0x20) == 0 && *(int *)(iVar8 + 0x22) == 0) {
        FUN_1058_64d2((int)&stack0xfffe);
      }
      else {
        iVar8 = FUN_1058_4643(*(undefined4 *)(iVar8 + 0x20));
        piVar7[4] = iVar8;
        piVar7[5] = 0;
      }
    }
    else if (iVar5 == 7) {
      POSTMESSAGE(unaff_CS,0,0,0,0xf1a);
      FUN_1058_64d2((int)&stack0xfffe);
    }
    else if (iVar5 == 0x1c) {
      FUN_1058_64d2((int)&stack0xfffe);
      *(bool *)(iVar8 + 0x5a) = piVar7[1] != 0;
      if (piVar7[1] == 0) {
        FUN_1058_63ab(param_1);
        POSTMESSAGE((undefined4 *)&DAT_1070_1058,0,0,0,0xf01);
      }
      else {
        FUN_1058_6465(param_1);
        POSTMESSAGE((undefined4 *)&DAT_1070_1058,0,0,0,0xf00);
      }
    }
    else if (iVar5 == 10) {
      if (piVar7[1] == 0) {
        FUN_1058_64d2((int)&stack0xfffe);
        if (*(int *)(iVar8 + 0x5f) == 0 && *(int *)(iVar8 + 0x61) == 0) {
          uVar9 = extraout_DX;
          uVar6 = FUN_1058_0eb2(*(undefined2 *)(iVar8 + 0x1a));
          *(undefined2 *)(iVar8 + 0x5f) = uVar6;
          *(undefined2 *)(iVar8 + 0x61) = uVar9;
        }
        FUN_1058_63ab(param_1);
      }
      else {
        FUN_1058_6465(param_1);
        if (*(int *)(iVar8 + 0x5f) != 0 || *(int *)(iVar8 + 0x61) != 0) {
          FUN_1058_0fbb((undefined2 *)*(undefined2 *)(iVar8 + 0x5f),*(int *)(iVar8 + 0x61));
          *(undefined2 *)(iVar8 + 0x5f) = 0;
          *(undefined2 *)(iVar8 + 0x61) = 0;
        }
        FUN_1058_64d2((int)&stack0xfffe);
      }
    }
    else if (iVar5 == 0xf16) {
      if ((*(int *)(iVar8 + 0x20) != 0 || *(int *)(iVar8 + 0x22) != 0) &&
         (uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar8 + 0x20) >> 0x10),
         iVar5 = (int)*(undefined4 *)(iVar8 + 0x20),
         *(int *)(iVar5 + 0x100) != 0 || *(int *)(iVar5 + 0x102) != 0)) {
        uVar6 = FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar8 + 0x20));
        iVar5 = ISWINDOWENABLED(0x1050,uVar6);
        if ((iVar5 != 0) &&
           (cVar2 = FUN_1038_366a(*(undefined4 *)((int)*(undefined4 *)(iVar8 + 0x20) + 0x100),
                                  param_2), cVar2 != '\0')) {
          piVar7[4] = 1;
          piVar7[5] = 0;
        }
      }
    }
    else if (iVar5 == 0xf17) {
      if (*(int *)(iVar8 + 0x20) != 0 || *(int *)(iVar8 + 0x22) != 0) {
        puVar1 = (undefined4 *)*(undefined4 *)(iVar8 + 0x20);
        iVar8 = FUN_1050_626c(puVar1);
        if (iVar8 != 0) {
          uVar10 = FUN_1050_626c(puVar1);
          iVar8 = ISWINDOWENABLED(0x1050,uVar10);
          if (iVar8 != 0) {
            uVar10 = FUN_1050_626c(puVar1);
            iVar8 = ISWINDOWVISIBLE(0x1050,uVar10);
            if (iVar8 != 0) {
              DAT_1070_0936 = 0;
              uVar10 = GETFOCUS(0x13a0);
              uVar6 = FUN_1050_626c(puVar1);
              SETFOCUS(0x1050,uVar6);
              FUN_1050_246e(puVar1);
              SETFOCUS(0x1050,uVar10);
              DAT_1070_0936 = 1;
              piVar7[4] = 1;
              piVar7[5] = 0;
            }
          }
        }
      }
    }
    else if (iVar5 == 0xf00) {
      if (*(int *)(iVar8 + 0x97) != 0) {
        (*(code *)*(undefined2 *)(iVar8 + 0x95))
                  (unaff_CS,*(undefined2 *)(iVar8 + 0x99),*(undefined2 *)(iVar8 + 0x9b),param_1);
      }
    }
    else if (iVar5 == 0xf01) {
      if (*(int *)(iVar8 + 0x8f) != 0) {
        (*(code *)*(undefined2 *)(iVar8 + 0x8d))
                  (unaff_CS,*(undefined2 *)(iVar8 + 0x91),*(undefined2 *)(iVar8 + 0x93),param_1);
      }
    }
    else if (iVar5 == 0xf1a) {
      iVar5 = ISICONIC(unaff_CS,*(undefined2 *)(iVar8 + 0x1a));
      if (((iVar5 == 0) && (iVar5 = GETFOCUS(0x13a0), iVar5 == *(int *)(iVar8 + 0x1a))) &&
         (iVar8 = FUN_1058_10d5(0), iVar8 != 0)) {
        SETFOCUS(0x13a0,iVar8);
      }
    }
    else if (iVar5 == 0xf1f) {
      FUN_1058_71c9(param_1,piVar7[2],piVar7[3],piVar7[1]);
    }
    else if (iVar5 == 0xf20) {
      if (piVar7[1] == 0) {
        FUN_1058_6e3b(param_1);
      }
      else {
        piVar15 = *(int **)(piVar7 + 2);
        uVar9 = (undefined2)((ulong)piVar15 >> 0x10);
        piVar7 = (int *)piVar15;
        FUN_1058_6ea9(param_1,*piVar15,piVar7[1],piVar7[2],piVar7[3]);
      }
    }
    else {
      FUN_1058_64d2((int)&stack0xfffe);
    }
  }
  DAT_1070_0c24 = puVar13;
  return;
}


