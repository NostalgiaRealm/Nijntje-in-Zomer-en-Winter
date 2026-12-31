
/* ==== FUN_1060_502a @ 1060:502a ==== 
 * signature: undefined __stdcall16far FUN_1060_502a(undefined4 param_1, char param_2)
 * body: 1060:502a-1060:5084
 */

void __stdcall16far FUN_1060_502a(undefined4 param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 4) != 0 || *(int *)(iVar3 + 6) != 0) {
    piVar5 = (int *)FUN_1068_3bae((undefined4 *)*(undefined4 *)(iVar3 + 4),
                                  (byte *)*(undefined4 *)(iVar3 + 8));
    iVar2 = (int)((ulong)piVar5 >> 0x10);
    piVar1 = (int *)piVar5;
    if (piVar1 != (int *)0x0 || iVar2 != 0) {
      if (param_2 == '\0') {
        *piVar5 = 0;
        piVar1[1] = 0;
      }
      else {
        *piVar5 = iVar3;
        piVar1[1] = iVar4;
      }
    }
  }
  return;
}


