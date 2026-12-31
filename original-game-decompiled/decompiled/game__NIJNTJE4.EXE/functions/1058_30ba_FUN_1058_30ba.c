
/* ==== FUN_1058_30ba @ 1058:30ba ==== 
 * signature: undefined __stdcall16far FUN_1058_30ba(undefined4 * param_1, int * param_2)
 * body: 1058:30ba-1058:313c
 */

void __stdcall16far FUN_1058_30ba(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  ulong uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  if (*param_2 == 0x84) {
    FUN_1058_306d((int)&stack0xfffe);
    if ((piVar2[5] == 0) && (piVar2[4] == 1)) {
      piVar2[4] = -1;
      piVar2[5] = -1;
    }
  }
  else if (*param_2 == 0x14) {
    uVar3 = (ulong)param_1 >> 0x10;
    puVar5 = (undefined4 *)param_1;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)();
    uVar4 = FUN_1048_1692(*(undefined4 *)((int)puVar5 + 0x9e));
    FILLRECT(0x1048,uVar4,param_1);
    piVar2[4] = 1;
    piVar2[5] = 0;
  }
  else {
    FUN_1058_306d((int)&stack0xfffe);
  }
  return;
}


