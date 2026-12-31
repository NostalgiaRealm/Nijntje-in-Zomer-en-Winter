
/* ==== FUN_1050_322e @ 1050:322e ==== 
 * signature: undefined __stdcall16near FUN_1050_322e(int param_1, char param_2, undefined4 * param_3)
 * body: 1050:322e-1050:3399
 */

void FUN_1050_322e(int param_1,char param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  
  piVar2 = (int *)*(undefined4 *)(param_1 + 10);
  uVar6 = (undefined2)((ulong)piVar2 >> 0x10);
  piVar3 = (int *)piVar2;
  puVar5 = (undefined4 *)param_3;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\x01') {
    piVar3[1] = piVar3[1] + *(int *)(puVar5 + 9);
  }
  else if (param_2 == '\x02') {
    piVar3[3] = piVar3[3] - *(int *)(puVar5 + 9);
  }
  else if (param_2 == '\x03') {
    *piVar2 = *piVar2 + *(int *)((int)puVar5 + 0x22);
  }
  else if (param_2 == '\x04') {
    piVar3[2] = piVar3[2] - *(int *)((int)puVar5 + 0x22);
  }
  iVar4 = ISRECTEMPTY();
  if (iVar4 == 0) {
    piVar2 = (int *)*(undefined4 *)(param_1 + 10);
    uVar6 = (undefined2)((ulong)piVar2 >> 0x10);
    piVar3 = (int *)piVar2;
    switch(param_2) {
    case '\x01':
      puVar1 = (undefined2 *)((int)*param_3 + 0x4c);
      (*(code *)*puVar1)(0x1050,param_3,*(undefined2 *)(puVar5 + 9),piVar3[2] - *piVar2,
                         piVar3[1] - *(int *)(puVar5 + 9),*piVar2);
      break;
    case '\x02':
      puVar1 = (undefined2 *)((int)*param_3 + 0x4c);
      (*(code *)*puVar1)(0x1050,param_3,*(undefined2 *)(puVar5 + 9),piVar3[2] - *piVar2,piVar3[3],
                         *piVar2);
      break;
    case '\x03':
      puVar1 = (undefined2 *)((int)*param_3 + 0x4c);
      (*(code *)*puVar1)(0x1050,param_3,piVar3[3] - piVar3[1],*(undefined2 *)((int)puVar5 + 0x22),
                         piVar3[1],*piVar2 - *(int *)((int)puVar5 + 0x22));
      break;
    case '\x04':
      puVar1 = (undefined2 *)((int)*param_3 + 0x4c);
      (*(code *)*puVar1)(0x1050,param_3,piVar3[3] - piVar3[1],*(undefined2 *)((int)puVar5 + 0x22),
                         piVar3[1],piVar3[2]);
      break;
    case '\x05':
      FUN_1050_1849(param_3);
    }
  }
  return;
}


