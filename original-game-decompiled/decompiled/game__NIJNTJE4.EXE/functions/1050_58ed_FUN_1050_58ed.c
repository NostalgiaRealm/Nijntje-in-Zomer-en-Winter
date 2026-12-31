
/* ==== FUN_1050_58ed @ 1050:58ed ==== 
 * signature: undefined2 __stdcall16far FUN_1050_58ed(undefined4 param_1, undefined4 param_2)
 * body: 1050:58ed-1050:59b6
 */

undefined2 __stdcall16far FUN_1050_58ed(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 local_8;
  undefined1 local_3;
  
  local_3 = 1;
  iVar5 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*(byte *)((int)param_1 + 0x18) & 0x10) == 0) {
    local_8 = param_1;
    while( true ) {
      if ((int)local_8 == 0 && local_8._2_2_ == 0) break;
      if (*(int *)((int)local_8 + 0x40) != 0 || *(int *)((int)local_8 + 0x42) != 0) {
        cVar2 = FUN_1038_366a(*(undefined4 *)((int)local_8 + 0x40),param_2);
        uVar3 = CONCAT11(extraout_AH,cVar2);
        if (cVar2 != '\0') goto LAB_1050_59b0;
      }
      local_8 = CONCAT22(*(undefined2 *)((int)local_8 + 0x1c),*(undefined2 *)((int)local_8 + 0x1a));
    }
    uVar7 = FUN_1058_170f(param_1);
    iVar4 = (int)((ulong)uVar7 >> 0x10);
    iVar1 = (int)uVar7;
    if ((iVar1 != 0 || iVar4 != 0) && (*(int *)(iVar1 + 0x100) != 0 || *(int *)(iVar1 + 0x102) != 0)
       ) {
      cVar2 = FUN_1038_366a(*(undefined4 *)(iVar1 + 0x100),param_2);
      uVar3 = CONCAT11(extraout_AH_00,cVar2);
      if (cVar2 != '\0') goto LAB_1050_59b0;
    }
  }
  uVar7 = FUN_1050_0b8f(*(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6),
                        *(undefined2 *)(iVar5 + 2),0xf16);
  uVar3 = (uint)uVar7 | (uint)((ulong)uVar7 >> 0x10);
  if (uVar3 == 0) {
    local_3 = 0;
  }
LAB_1050_59b0:
  return CONCAT11((char)(uVar3 >> 8),local_3);
}


