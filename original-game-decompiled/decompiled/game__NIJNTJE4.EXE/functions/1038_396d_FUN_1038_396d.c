
/* ==== FUN_1038_396d @ 1038:396d ==== 
 * signature: undefined __stdcall16far FUN_1038_396d(undefined4 param_1, undefined4 param_2)
 * body: 1038:396d-1038:39ab
 */

void __stdcall16far FUN_1038_396d(undefined4 param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (param_2 != 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
    uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    if ((*(int *)(iVar2 + 0x4b) == *(int *)((int)param_2 + 0x1c)) &&
       (*(int *)(iVar2 + 0x49) == *(int *)((int)param_2 + 0x1a))) {
      FUN_1038_2a64(*(undefined4 *)((int)param_1 + 0x1a),0,0);
    }
  }
  return;
}


