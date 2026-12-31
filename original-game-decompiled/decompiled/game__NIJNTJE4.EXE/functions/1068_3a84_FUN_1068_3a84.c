
/* ==== FUN_1068_3a84 @ 1068:3a84 ==== 
 * signature: int * __stdcall16far FUN_1068_3a84(undefined4 param_1, int * param_2)
 * body: 1068:3a84-1068:3ab0
 */

int * __stdcall16far FUN_1068_3a84(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  iVar2 = *(int *)((int)param_1 + -0x16);
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  piVar5 = (int *)param_2 + 1;
  *param_2 = (int)param_1;
  *piVar5 = iVar6;
  uVar3 = iVar2 - 4;
  for (uVar4 = uVar3 >> 1; piVar5 = piVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar5 = 0;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    piVar1 = piVar5;
    piVar5 = (int *)((int)piVar5 + 1);
    *(undefined1 *)piVar1 = 0;
  }
  return param_2;
}


