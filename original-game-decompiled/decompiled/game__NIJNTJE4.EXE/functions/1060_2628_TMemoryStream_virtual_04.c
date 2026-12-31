
/* ==== TMemoryStream_virtual_04 @ 1060:2628 ==== 
 * signature: undefined4 __stdcall16far TMemoryStream_virtual_04(undefined4 param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 1060:2628-1060:273a
 */

/* WARNING: Removing unreachable block (ram,0x10602656) */
/* WARNING: Removing unreachable block (ram,0x10602642) */

undefined4 __stdcall16far
TMemoryStream_virtual_04(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 *unaff_CS;
  undefined4 uVar5;
  uint local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (((0 < *(int *)(iVar3 + 0x12)) || (-1 < *(int *)(iVar3 + 0x12))) &&
     ((0 < param_3 || (-1 < param_3)))) {
    uVar1 = *(uint *)(iVar3 + 0x10) + param_2;
    iVar2 = *(int *)(iVar3 + 0x12) + param_3 + (uint)CARRY2(*(uint *)(iVar3 + 0x10),param_2);
    if ((0 < iVar2) || ((-1 < iVar2 && (uVar1 != 0)))) {
      if ((*(int *)(iVar3 + 10) < iVar2) ||
         ((*(int *)(iVar3 + 10) <= iVar2 && (*(uint *)(iVar3 + 8) < uVar1)))) {
        if ((*(int *)(iVar3 + 0xe) < iVar2) ||
           ((*(int *)(iVar3 + 0xe) <= iVar2 && (*(uint *)(iVar3 + 0xc) < uVar1)))) {
          unaff_CS = (undefined1 *)&DAT_1070_1060;
          FUN_1060_2809(param_1,uVar1 + 0x1fff & 0xe000,iVar2 + (uint)(0xe000 < uVar1));
        }
        *(uint *)(iVar3 + 8) = uVar1;
        *(int *)(iVar3 + 10) = iVar2;
      }
      uVar5 = FUN_1060_2521(*(int *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),*(int *)(iVar3 + 4)
                            ,*(undefined2 *)(iVar3 + 6));
      HMEMCPY(unaff_CS,param_2,param_3,param_4,(int)uVar5);
      *(uint *)(iVar3 + 0x10) = uVar1;
      *(int *)(iVar3 + 0x12) = iVar2;
      local_6 = param_2;
      local_4 = param_3;
      goto LAB_1060_2731;
    }
  }
  local_6 = 0;
  local_4 = 0;
LAB_1060_2731:
  return CONCAT22(local_4,local_6);
}


