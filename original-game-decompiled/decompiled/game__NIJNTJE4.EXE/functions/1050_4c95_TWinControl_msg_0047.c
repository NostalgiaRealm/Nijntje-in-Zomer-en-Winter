
/* ==== TWinControl_msg_0047 @ 1050:4c95 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0047(undefined4 * param_1, undefined4 param_2)
 * body: 1050:4c95-1050:4d5a
 */

void __stdcall16far TWinControl_msg_0047(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  iVar6 = (int)param_2;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  if ((((*(char *)((int)puVar5 + 0xa5) == '\0') || ((*(byte *)((int)puVar5 + 0x26) & 0x10) == 0)) ||
      (*(int *)((int)puVar5 + 0x1a) == 0 && *(int *)(puVar5 + 7) == 0)) ||
     ((*(uint *)((int)*(undefined4 *)(iVar6 + 4) + 0xc) & 8) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((*(uint *)((int)*(undefined4 *)(iVar6 + 4) + 0xc) & 3) != 3) {
    iVar4 = ISWINDOWVISIBLE();
    if (iVar4 != 0) {
      bVar3 = true;
      goto LAB_1050_4cfa;
    }
  }
  bVar3 = false;
LAB_1050_4cfa:
  if ((bVar2) && (bVar3)) {
    FUN_1050_612e(param_1);
  }
  FUN_1050_64c9(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  if ((bVar2) && ((bVar3 || ((*(uint *)((int)*(undefined4 *)(iVar6 + 4) + 0xc) & 0xc0) != 0)))) {
    FUN_1050_612e(param_1);
  }
  return;
}


