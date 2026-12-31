
/* ==== TfrmLees_NewInstance @ 1068:396e ==== 
 * signature: int * __stdcall16far TfrmLees_NewInstance(undefined4 param_1)
 * body: 1068:396e-1068:399e
 */

int * __stdcall16far TfrmLees_NewInstance(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = (int)((ulong)param_1 >> 0x10);
  iVar2 = *(int *)((int)param_1 + -0x16);
  piVar8 = (int *)FUN_1068_2669();
  uVar5 = (undefined2)((ulong)piVar8 >> 0x10);
  piVar6 = (int *)piVar8 + 1;
  *piVar8 = (int)param_1;
  *piVar6 = iVar7;
  uVar3 = iVar2 - 4;
  for (uVar4 = uVar3 >> 1; piVar6 = piVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar6 = 0;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    piVar1 = piVar6;
    piVar6 = (int *)((int)piVar6 + 1);
    *(undefined1 *)piVar1 = 0;
  }
  return (int *)piVar8;
}


