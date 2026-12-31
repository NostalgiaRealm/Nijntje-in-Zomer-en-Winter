
/* ==== FUN_1030_199e @ 1030:199e ==== 
 * signature: undefined4 __stdcall16far FUN_1030_199e(undefined4 param_1, int param_2, int param_3)
 * body: 1030:199e-1030:1a27
 */

undefined4 __stdcall16far FUN_1030_199e(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int local_8;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_8 = *(int *)((int)*(undefined4 *)(iVar2 + 4) + 8) + -1;
  if (-1 < local_8) {
    while( true ) {
      uVar4 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar2 + 4),local_8);
      uVar1 = (undefined2)((ulong)uVar4 >> 0x10);
      if ((param_3 == *(int *)((int)uVar4 + 4)) && (param_2 == *(int *)((int)uVar4 + 6))) {
        return uVar4;
      }
      if (local_8 == 0) break;
      local_8 = local_8 + -1;
    }
  }
  uVar4 = FUN_1030_179e("\nTGlyphList",'\x01',param_2,param_3);
  FUN_1060_0bfa((undefined4 *)*(undefined4 *)(iVar2 + 4),(int)uVar4,(int)((ulong)uVar4 >> 0x10));
  return uVar4;
}


