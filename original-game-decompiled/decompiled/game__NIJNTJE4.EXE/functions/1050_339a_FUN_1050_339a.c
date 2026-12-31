
/* ==== FUN_1050_339a @ 1050:339a ==== 
 * signature: undefined __stdcall16near FUN_1050_339a(int param_1, char param_2)
 * body: 1050:339a-1050:351c
 */

void FUN_1050_339a(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int local_6;
  uint local_4;
  
  FUN_1060_0c44((undefined4 *)*(undefined4 *)(param_1 + -4));
  if ((*(int *)(param_1 + 0xe) != 0 || *(int *)(param_1 + 0x10) != 0) &&
     (((*(char *)((int)*(undefined4 *)(param_1 + 0xe) + 0x29) != '\0' ||
       ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0x18) & 0x10) != 0)) &&
      (*(char *)((int)*(undefined4 *)(param_1 + 0xe) + 0x2d) == param_2)))) {
    FUN_1060_0bfa((undefined4 *)*(undefined4 *)(param_1 + -4),*(undefined2 *)(param_1 + 0xe),
                  *(undefined2 *)(param_1 + 0x10));
  }
  iVar2 = FUN_1050_39b0(*(undefined4 *)(param_1 + 6));
  if (-1 < iVar2 + -1) {
    local_4 = 0;
    do {
      uVar6 = FUN_1050_3942(*(undefined4 *)(param_1 + 6),local_4);
      iVar5 = (int)((ulong)uVar6 >> 0x10);
      iVar1 = (int)uVar6;
      if (((*(char *)(iVar1 + 0x2d) == param_2) &&
          ((*(char *)(iVar1 + 0x29) != '\0' ||
           ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0x18) & 0x10) != 0)))) &&
         ((iVar5 != *(int *)(param_1 + 0x10) || (iVar1 != *(int *)(param_1 + 0xe))))) {
        for (local_6 = 0; local_6 < *(int *)((int)*(undefined4 *)(param_1 + -4) + 8);
            local_6 = local_6 + 1) {
          iVar8 = iVar1;
          iVar9 = iVar5;
          uVar6 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(param_1 + -4),local_6);
          uVar3 = FUN_1050_3180(param_1,param_2,uVar6,CONCAT22(iVar9,iVar8));
          if ((char)uVar3 != '\0') break;
        }
        FUN_1060_0e76((undefined4 *)*(undefined4 *)(param_1 + -4),iVar1,iVar5,local_6);
      }
      if (local_4 == iVar2 + -1) break;
      local_4 = local_4 + 1;
    } while( true );
  }
  uVar4 = *(int *)((int)*(undefined4 *)(param_1 + -4) + 8) - 1;
  if (uVar4 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar7 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(param_1 + -4),local_4);
      FUN_1050_322e(param_1,param_2,puVar7);
      if (local_4 == uVar4) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


