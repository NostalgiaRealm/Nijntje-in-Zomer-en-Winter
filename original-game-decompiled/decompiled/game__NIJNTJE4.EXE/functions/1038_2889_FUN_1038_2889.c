
/* ==== FUN_1038_2889 @ 1038:2889 ==== 
 * signature: undefined __stdcall16far FUN_1038_2889(undefined4 param_1)
 * body: 1038:2889-1038:29f4
 */

void __stdcall16far FUN_1038_2889(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  char cVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte local_204 [256];
  uint local_104;
  byte local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  cVar7 = *(char *)(iVar3 + 0x31) == '\0';
  if ((bool)cVar7) {
    return;
  }
  FUN_1068_0a77((byte *)*(undefined4 *)(iVar3 + 0x1b),(byte *)CONCAT22(unaff_SS,local_102));
  FUN_1068_34f5(&UNK_1068_2887,(byte *)*(undefined4 *)(iVar3 + 0x1b));
  local_104 = *(uint *)(*(char *)(iVar3 + 0x20) * 4 + 0x7c8) |
              *(uint *)(*(char *)(iVar3 + 0x1a) * 4 + 0x7b4) |
              *(uint *)(*(char *)(iVar3 + 0x1f) * 4 + 0x7c0) | *(uint *)(cVar7 * 4 + 2000) | 0x400;
  puVar6 = (undefined2 *)0x1038;
  iVar1 = FUN_1038_2e66(param_1);
  if (0 < iVar1) {
    uVar2 = local_104 | 0x10;
    uVar4 = FUN_1038_2b9d(param_1);
    INSERTMENU(0x1038,local_102,unaff_SS,uVar4,uVar2);
    return;
  }
  if (*(int *)(iVar3 + 0x2f) != 0) {
    if ((*(int *)(iVar3 + 0x45) != 0 || *(int *)(iVar3 + 0x47) != 0) &&
       (uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x45) >> 0x10),
       iVar1 = (int)*(undefined4 *)(iVar3 + 0x45),
       *(int *)(iVar1 + 0x45) == 0 && *(int *)(iVar1 + 0x47) == 0)) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x45) >> 0x10);
      iVar1 = (int)*(undefined4 *)(iVar3 + 0x45);
      puVar6 = (undefined2 *)&DAT_1070_1068;
      iVar1 = FUN_1068_3c29(0x1df0,0x1038,
                            CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4)));
      if ((char)iVar1 != '\0') goto LAB_1038_29d6;
    }
    pcVar8 = FUN_1068_09ce((char *)CONCAT22(unaff_SS,local_102));
    pbVar9 = (byte *)FUN_1068_0a2c((char *)0x107007d8,pcVar8);
    pbVar10 = local_204;
    uVar5 = unaff_SS;
    FUN_1038_206f(*(uint *)(iVar3 + 0x2f),(byte *)CONCAT22(unaff_SS,pbVar10));
    puVar6 = (undefined2 *)&DAT_1070_1068;
    FUN_1068_0a77((byte *)CONCAT22(uVar5,pbVar10),pbVar9);
  }
LAB_1038_29d6:
  INSERTMENU(puVar6,local_102,unaff_SS,*(undefined2 *)(iVar3 + 0x43),local_104,0xffff);
  return;
}


