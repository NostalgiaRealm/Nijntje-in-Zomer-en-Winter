
/* ==== FUN_1050_4f51 @ 1050:4f51 ==== 
 * signature: undefined1 __stdcall16far FUN_1050_4f51(undefined4 param_1, undefined4 param_2)
 * body: 1050:4f51-1050:5058
 */

undefined1 __stdcall16far FUN_1050_4f51(long param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  int local_8;
  undefined2 uStack_6;
  undefined1 local_3;
  
  local_3 = 1;
  lVar7 = FUN_1058_170f(param_1);
  iVar4 = (int)((ulong)lVar7 >> 0x10);
  iVar5 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if (((((int)lVar7 == 0 && iVar4 == 0) || (param_1 == lVar7)) ||
      (*(char *)((int)lVar7 + 0xf0) == '\0')) ||
     (cVar1 = FUN_1050_4f51(lVar7,param_2), cVar1 == '\0')) {
    uVar2 = FUN_1058_1662(*(undefined2 *)(iVar5 + 4),*(uint *)(iVar5 + 6));
    FUN_1068_3a3e();
    if (*(int *)(iVar5 + 2) != 0) {
      if ((*(int *)(iVar5 + 2) == 0x70) && ((char)uVar2 == '\0')) {
        while( true ) {
          uStack_6 = (undefined2)((ulong)param_1 >> 0x10);
          local_8 = (int)param_1;
          if ((param_1 == 0) || (*(int *)(local_8 + 0xac) != 0 || *(int *)(local_8 + 0xae) != 0))
          break;
          param_1 = CONCAT22(*(undefined2 *)(local_8 + 0x1c),*(undefined2 *)(local_8 + 0x1a));
        }
        if ((param_1 != 0) &&
           (uVar3 = FUN_1058_7294(DAT_1070_107e,*(undefined2 *)(local_8 + 0xac),
                                  *(undefined2 *)(local_8 + 0xae)), (char)uVar3 != '\0')) {
          return 1;
        }
      }
      local_3 = 0;
    }
  }
  return local_3;
}


