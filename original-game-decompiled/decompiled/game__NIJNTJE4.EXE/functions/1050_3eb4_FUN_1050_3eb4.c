
/* ==== FUN_1050_3eb4 @ 1050:3eb4 ==== 
 * signature: int __stdcall16far FUN_1050_3eb4(undefined4 param_1, int param_2, int param_3)
 * body: 1050:3eb4-1050:3f24
 */

int __stdcall16far FUN_1050_3eb4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0x96) + 8) + -1;
  local_6 = FUN_1060_0e27(*(undefined4 *)(iVar2 + 0x96),param_2,param_3);
  local_6 = local_6 + 1;
  if (iVar1 < local_6) {
LAB_1050_3f19:
    local_4 = 0;
  }
  else {
    while( true ) {
      uVar4 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar2 + 0x96),local_6);
      local_4 = *(int *)((int)uVar4 + 0xa2);
      if (local_4 != 0) break;
      if (local_6 == iVar1) goto LAB_1050_3f19;
      local_6 = local_6 + 1;
    }
  }
  return local_4;
}


