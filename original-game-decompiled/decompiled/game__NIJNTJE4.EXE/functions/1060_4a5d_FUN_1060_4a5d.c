
/* ==== FUN_1060_4a5d @ 1060:4a5d ==== 
 * signature: undefined __stdcall16far FUN_1060_4a5d(undefined4 param_1, undefined4 param_2)
 * body: 1060:4a5d-1060:4aad
 */

void __stdcall16far FUN_1060_4a5d(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar3 = (int)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  *(undefined2 *)(iVar1 + 4) = 0;
  *(undefined2 *)(iVar1 + 6) = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1060_0f76((undefined4 *)*(undefined4 *)(iVar2 + 0x10),iVar1,iVar3);
  if (*(int *)((int)*(undefined4 *)(iVar2 + 0x10) + 8) == 0) {
    FUN_1068_3953((undefined4 *)*(undefined4 *)(iVar2 + 0x10));
    *(undefined2 *)(iVar2 + 0x10) = 0;
    *(undefined2 *)(iVar2 + 0x12) = 0;
  }
  return;
}


