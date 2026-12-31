
/* ==== FUN_1050_3942 @ 1050:3942 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_3942(undefined4 param_1, int param_2)
 * body: 1050:3942-1050:39af
 */

undefined4 __stdcall16far FUN_1050_3942(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_8;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x92) == 0 && *(int *)(iVar1 + 0x94) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)((int)*(undefined4 *)(iVar1 + 0x92) + 8);
  }
  if (param_2 < local_8) {
    uVar3 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar1 + 0x92),param_2);
  }
  else {
    uVar3 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar1 + 0x96),param_2 - local_8);
  }
  return uVar3;
}


