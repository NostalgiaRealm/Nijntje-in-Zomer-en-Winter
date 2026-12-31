
/* ==== TMemoryStream_virtual_08 @ 1060:273b ==== 
 * signature: undefined4 __stdcall16far TMemoryStream_virtual_08(undefined4 param_1, int param_2, uint param_3, int param_4)
 * body: 1060:273b-1060:27aa
 */

undefined4 __stdcall16far
TMemoryStream_virtual_08(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0) {
    *(uint *)(iVar4 + 0x10) = param_3;
    *(int *)(iVar4 + 0x12) = param_4;
  }
  else if (param_2 == 1) {
    puVar1 = (uint *)(iVar4 + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + param_3;
    *(int *)(iVar4 + 0x12) = *(int *)(iVar4 + 0x12) + param_4 + (uint)CARRY2(uVar2,param_3);
  }
  else if (param_2 == 2) {
    uVar2 = *(uint *)(iVar4 + 8);
    iVar3 = *(int *)(iVar4 + 10);
    *(int *)(iVar4 + 0x10) = uVar2 + param_3;
    *(int *)(iVar4 + 0x12) = iVar3 + param_4 + (uint)CARRY2(uVar2,param_3);
  }
  return CONCAT22(*(undefined2 *)(iVar4 + 0x12),*(undefined2 *)(iVar4 + 0x10));
}


