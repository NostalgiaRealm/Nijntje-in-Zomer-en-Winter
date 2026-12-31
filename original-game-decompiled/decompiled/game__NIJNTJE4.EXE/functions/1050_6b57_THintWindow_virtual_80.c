
/* ==== THintWindow_virtual_80 @ 1050:6b57 ==== 
 * signature: undefined __stdcall16far THintWindow_virtual_80(undefined4 * param_1, byte * param_2, undefined1 * param_3)
 * body: 1050:6b57-1050:6c24
 */

void __stdcall16far THintWindow_virtual_80(undefined4 *param_1,byte *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_4;
  
  piVar5 = &local_a;
  puVar4 = (undefined1 *)param_3;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    piVar2 = piVar5;
    piVar5 = (int *)((int)piVar5 + 1);
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *(undefined1 *)piVar2 = *puVar1;
  }
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  FUN_1050_1d8c(param_1,param_2);
  FUN_1050_1849(param_1);
  iVar3 = FUN_1058_5aa3();
  if (iVar3 < local_8 + *(int *)(puVar6 + 9)) {
    local_8 = FUN_1058_5aa3();
    local_8 = local_8 - *(int *)(puVar6 + 9);
  }
  iVar3 = FUN_1058_5ab8();
  if (iVar3 < local_a + *(int *)((int)puVar6 + 0x22)) {
    local_a = FUN_1058_5ab8();
    local_a = local_a - *(int *)((int)puVar6 + 0x22);
  }
  if (local_a < 0) {
    local_a = 0;
  }
  if (local_4 < 0) {
    local_4 = 0;
  }
  FUN_1050_626c(param_1);
  SETWINDOWPOS(0x1050,0x51,0,0,local_8,local_a,0xffff);
  return;
}


