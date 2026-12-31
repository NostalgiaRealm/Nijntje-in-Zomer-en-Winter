
/* ==== TScrollingWinControl_virtual_6c @ 1058:1f4f ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_virtual_6c(undefined4 * param_1, undefined1 * param_2)
 * body: 1058:1f4f-1058:1fdf
 */

void __stdcall16far TScrollingWinControl_virtual_6c(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  int *piVar7;
  int local_a [4];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  FUN_1058_1fe0(param_1);
  piVar7 = (int *)CONCAT22(unaff_SS,local_a);
  iVar1 = -*(int *)((int)puVar5[0x36] + 10);
  iVar2 = -*(int *)((int)puVar5[0x37] + 10);
  iVar4 = *(int *)((int)puVar5[0x36] + 0xc);
  iVar3 = FUN_1050_18a9(param_1);
  iVar4 = FUN_1058_0dcb(iVar3,iVar4);
  iVar3 = FUN_1050_18f4(param_1);
  iVar3 = FUN_1058_0dcb(*(int *)((int)puVar5[0x37] + 0xc),iVar3);
  FUN_1060_067d(iVar3,iVar4,iVar2,iVar1,piVar7);
  FUN_1068_32c3(8,param_2,(undefined1 *)piVar7);
  TWinControl_virtual_6c();
  return;
}


