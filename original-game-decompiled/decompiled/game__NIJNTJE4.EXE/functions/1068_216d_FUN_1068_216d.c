
/* ==== FUN_1068_216d @ 1068:216d ==== 
 * signature: undefined __stdcall16far FUN_1068_216d(int param_1, uint param_2, undefined6 param_3, int param_4, uint param_5, uint * param_6)
 * body: 1068:216d-1068:2256;1068:2258-1068:228b
 */

/* WARNING: Removing unreachable block (ram,0x106821ef) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1068_216d(int param_1,uint param_2,undefined6 param_3,int param_4,uint param_5,uint *param_6)

{
  char *pcVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  longdouble lVar9;
  undefined2 uStack_16;
  unkbyte10 local_14;
  uint local_a;
  uint local_8;
  uint local_6;
  
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  puVar6 = (uint *)param_6;
  local_a = param_5;
  local_8 = param_5 & 0x7fff;
  if (local_8 == 0) {
LAB_1068_219a:
    local_a = 0;
  }
  else {
    if (local_8 != 0x7fff) {
      lVar9 = (longdouble)CONCAT28(local_8,CONCAT26(param_4,param_3));
      local_8 = (int)((ulong)((long)(int)(local_8 + 0xc001) * 0x4d10) >> 0x10) + 1;
      uStack_16 = 0x21bf;
      FUN_1068_2378();
      lVar9 = ROUND(lVar9);
      local_6 = (uint)(_DAT_1068_1c27 < lVar9) << 8 |
                (uint)(NAN(_DAT_1068_1c27) || NAN(lVar9)) << 10 |
                (uint)(_DAT_1068_1c27 == lVar9) << 0xe;
      if (_DAT_1068_1c27 < lVar9 || (_DAT_1068_1c27 == lVar9) != 0) {
        lVar9 = lVar9 / (longdouble)10;
        local_8 = local_8 + 1;
      }
      piVar7 = (int *)((int)puVar6 + 3);
      local_14 = to_bcd(lVar9);
      iVar5 = 9;
      do {
        bVar3 = *(byte *)((int)&uStack_16 + iVar5 + 1);
        piVar2 = piVar7;
        piVar7 = piVar7 + 1;
        *piVar2 = (CONCAT11(bVar3,bVar3 >> 4) & 0xfff) + 0x3030;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      *(undefined1 *)piVar7 = 0;
                    /* WARNING: Read-only address (ram,0x10681c27) is written */
      uVar4 = param_1 + local_8;
      if (-1 < (int)uVar4) {
        if (param_2 <= uVar4) {
          uVar4 = param_2;
        }
        if (uVar4 < 0x12) {
          if (0x34 < *(byte *)((int)puVar6 + uVar4 + 3)) {
            do {
              *(undefined1 *)((int)puVar6 + uVar4 + 3) = 0;
              if ((int)(uVar4 - 1) < 0) {
                *(undefined2 *)((int)puVar6 + 3) = 0x31;
                local_8 = local_8 + 1;
                break;
              }
              pcVar1 = (char *)((int)puVar6 + uVar4 + 2);
              *pcVar1 = *pcVar1 + '\x01';
              iVar5 = uVar4 + 2;
              uVar4 = uVar4 - 1;
            } while (0x39 < *(byte *)((int)puVar6 + iVar5));
            goto LAB_1068_2270;
          }
        }
        else {
          uVar4 = 0x12;
        }
        do {
          *(undefined1 *)((int)puVar6 + uVar4 + 3) = 0;
          if ((int)(uVar4 - 1) < 0) goto LAB_1068_221e;
          iVar5 = uVar4 + 2;
          uVar4 = uVar4 - 1;
        } while (*(char *)((int)puVar6 + iVar5) == '0');
        goto LAB_1068_2270;
      }
LAB_1068_221e:
      local_8 = 0;
      goto LAB_1068_219a;
    }
    if (param_4 != -0x8000) {
      local_8 = 0x8000;
      goto LAB_1068_219a;
    }
  }
  *(undefined1 *)((int)puVar6 + 3) = 0;
LAB_1068_2270:
  *param_6 = local_8;
  *(bool *)(puVar6 + 1) = CARRY2(local_a,local_a);
  return;
}


