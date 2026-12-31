
/* ==== TMemoryStream_virtual_00 @ 1060:2565 ==== 
 * signature: undefined4 __stdcall16far TMemoryStream_virtual_00(undefined4 param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 1060:2565-1060:2627
 */

/* WARNING: Removing unreachable block (ram,0x10602593) */
/* WARNING: Removing unreachable block (ram,0x1060257f) */

undefined4 __stdcall16far
TMemoryStream_virtual_00(undefined4 param_1,uint param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  uint local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (((0 < *(int *)(iVar3 + 0x12)) || (-1 < *(int *)(iVar3 + 0x12))) &&
     ((0 < param_3 || (-1 < param_3)))) {
    local_6 = *(uint *)(iVar3 + 8) - *(uint *)(iVar3 + 0x10);
    local_4 = (*(int *)(iVar3 + 10) - *(int *)(iVar3 + 0x12)) -
              (uint)(*(uint *)(iVar3 + 8) < *(uint *)(iVar3 + 0x10));
    if ((0 < local_4) || ((-1 < local_4 && (local_6 != 0)))) {
      if ((param_3 < local_4) || ((param_3 <= local_4 && (param_2 < local_6)))) {
        local_6 = param_2;
        local_4 = param_3;
      }
      uVar5 = FUN_1060_2521(*(int *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),*(int *)(iVar3 + 4)
                            ,*(undefined2 *)(iVar3 + 6));
      HMEMCPY(unaff_CS,local_6,local_4,uVar5,param_4);
      puVar1 = (uint *)(iVar3 + 0x10);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + local_6;
      *(int *)(iVar3 + 0x12) = *(int *)(iVar3 + 0x12) + local_4 + (uint)CARRY2(uVar2,local_6);
      goto LAB_1060_261e;
    }
  }
  local_6 = 0;
  local_4 = 0;
LAB_1060_261e:
  return CONCAT22(local_4,local_6);
}


