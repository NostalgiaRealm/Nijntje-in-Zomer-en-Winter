
/* ==== TTabbedNotebook_virtual_6c @ 1018:3046 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_6c(undefined4 param_1, int * param_2)
 * body: 1018:3046-1018:32af
 */

void __stdcall16far TTabbedNotebook_virtual_6c(undefined4 param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined4 *puVar9;
  int local_18;
  int local_16;
  int local_10;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar2 = *(int *)((int)*(undefined4 *)(iVar5 + 0xe2) + 8);
  *(int *)(iVar5 + 0xfa) = iVar2 / *(int *)(iVar5 + 0xf8);
  if (*(int *)(iVar5 + 0xfa) * *(int *)(iVar5 + 0xf8) < iVar2) {
    *(int *)(iVar5 + 0xfa) = *(int *)(iVar5 + 0xfa) + 1;
  }
  *param_2 = *param_2 + 5;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  piVar6 = (int *)param_2;
  piVar6[2] = piVar6[2] + (*(int *)(iVar5 + 0xfa) + -1) * -8 + -5;
  piVar6[1] = piVar6[1] + 7 + *(int *)(iVar5 + 0xfa) * *(int *)(iVar5 + 0xdc);
  piVar6[3] = piVar6[3] + -5;
  if ((-1 < *(int *)(iVar5 + 0xee)) &&
     (*(int *)(iVar5 + 0xee) < *(int *)((int)*(undefined4 *)(iVar5 + 0xde) + 8))) {
    FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar5 + 0xde),*(int *)(iVar5 + 0xee));
    unaff_CS = 0x1050;
    TWinControl_virtual_6c();
  }
  uVar4 = piVar6[2] - *param_2 >> 0xf;
  iVar2 = ((piVar6[2] - *param_2 ^ uVar4) - uVar4) + 6;
  puVar9 = (undefined4 *)*(undefined4 *)(iVar5 + 0xea);
  puVar1 = (undefined2 *)((int)*puVar9 + 0x10);
  iVar3 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10));
  if (0 < iVar3) {
    local_8 = 0;
    local_a = 0;
    *(int *)(iVar5 + 0xfc) = iVar2 / *(int *)(iVar5 + 0xf8);
    if (iVar2 / 3 < *(int *)(iVar5 + 0xfc)) {
      *(int *)(iVar5 + 0xfc) = iVar2 / 3;
    }
    local_4 = (*(int *)(iVar5 + 0xee) / *(int *)(iVar5 + 0xf8)) * *(int *)(iVar5 + 0xf8);
    if (local_4 < 0) {
      local_4 = 0;
    }
    local_6 = *(int *)((int)*(undefined4 *)(iVar5 + 0xe2) + 8) + -1;
    local_10 = local_4;
    while (local_10 <= local_6) {
      if (local_a == *(int *)(iVar5 + 0xf8)) {
        local_a = 0;
        local_8 = local_8 + 1;
      }
      iVar2 = local_a * *(int *)(iVar5 + 0xfc) + local_8 * 8 + 2;
      iVar3 = ((*(int *)(iVar5 + 0xfa) - local_8) + -1) * *(int *)(iVar5 + 0xdc) + 4;
      local_16 = *(int *)(iVar5 + 0xdc);
      local_18 = *(int *)(iVar5 + 0xfc) + 1;
      if (local_8 == 0) {
        local_16 = local_16 + 3;
      }
      if (*(int *)(iVar5 + 0xf8) + -1 == local_a) {
        local_18 = (*(int *)(iVar5 + 0x22) + -2 + ((*(int *)(iVar5 + 0xfa) + -1) - local_8) * -8) -
                   iVar2;
      }
      puVar9 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar5 + 0xe2),local_10);
      puVar1 = (undefined2 *)((int)*puVar9 + 0x4c);
      (*(code *)*puVar1)((undefined1 *)&DAT_1070_1060,(undefined4 *)puVar9,
                         (int)((ulong)puVar9 >> 0x10),local_16,local_18,iVar3,iVar2);
      local_a = local_a + 1;
      local_10 = local_10 + 1;
      if ((local_6 < local_10) && (0 < local_4)) {
        local_10 = 0;
        local_a = 0;
        local_8 = local_8 + 1;
        local_6 = local_4 + -1;
        local_4 = 0;
      }
    }
  }
  return;
}


