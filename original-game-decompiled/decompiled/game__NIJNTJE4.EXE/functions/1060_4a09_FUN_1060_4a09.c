
/* ==== FUN_1060_4a09 @ 1060:4a09 ==== 
 * signature: undefined __stdcall16far FUN_1060_4a09(undefined4 param_1, undefined4 param_2)
 * body: 1060:4a09-1060:4a5c
 */

void __stdcall16far FUN_1060_4a09(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x12) == 0) {
    uVar3 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
    *(undefined2 *)(iVar1 + 0x10) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x12) = (int)((ulong)uVar3 >> 0x10);
  }
  FUN_1060_0bfa((undefined4 *)*(undefined4 *)(iVar1 + 0x10),(int)param_2,param_2._2_2_);
  *(int *)((int)param_2 + 4) = iVar1;
  *(undefined2 *)((int)param_2 + 6) = uVar2;
  return;
}


