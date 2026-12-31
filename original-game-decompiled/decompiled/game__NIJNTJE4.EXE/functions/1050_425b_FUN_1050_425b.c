
/* ==== FUN_1050_425b @ 1050:425b ==== 
 * signature: undefined4 * __stdcall16far FUN_1050_425b(undefined4 param_1, char param_2, int param_3, int param_4)
 * body: 1050:425b-1050:4339
 */

undefined4 * __stdcall16far FUN_1050_425b(undefined4 param_1,char param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined4 uVar8;
  long lVar9;
  undefined2 uVar10;
  undefined2 local_c;
  int local_8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(int *)(iVar5 + 0x92) != 0 || *(int *)(iVar5 + 0x94) != 0) &&
     (local_8 = *(int *)((int)*(undefined4 *)(iVar5 + 0x92) + 8) + -1, -1 < local_8)) {
    while( true ) {
      puVar7 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar5 + 0x92),local_8);
      uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar2 = (undefined4 *)puVar7;
      uVar8 = FUN_1060_063d(param_4 - *(int *)(puVar2 + 8),param_3 - *(int *)((int)puVar2 + 0x1e));
      puVar1 = (undefined2 *)((int)*puVar7 + 0x34);
      uVar10 = unaff_SS;
      (*(code *)*puVar1)();
      local_c = (undefined2)uVar8;
      iVar3 = PTINRECT((undefined1 *)&DAT_1070_1060,local_c,(int)((ulong)uVar8 >> 0x10),uVar10);
      if (iVar3 != 0) {
        if ((*(byte *)(puVar2 + 6) & 0x10) != 0) {
          return puVar7;
        }
        if ((*(char *)((int)puVar2 + 0x29) != '\0') &&
           (((*(char *)((int)puVar2 + 0x2a) != '\0' || (param_2 != '\0')) &&
            (lVar9 = FUN_1050_246e(puVar7), lVar9 != 0)))) {
          return puVar7;
        }
      }
      if (local_8 == 0) break;
      local_8 = local_8 + -1;
    }
  }
  return (undefined4 *)0x0;
}


