
/* ==== FUN_1060_2033 @ 1060:2033 ==== 
 * signature: undefined __stdcall16far FUN_1060_2033(undefined4 param_1, int param_2, int param_3)
 * body: 1060:2033-1060:2124
 */

void __stdcall16far FUN_1060_2033(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_6;
  int local_4;
  
  local_4 = param_3;
  local_6 = param_2;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar5 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 6),(uint)(param_3 + param_2) >> 1);
  uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
  do {
    while( true ) {
      uVar6 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 6),local_4);
      iVar1 = FUN_1068_0678((byte *)CONCAT22(uVar2,(byte *)((int)uVar5 + 4)),
                            (byte *)CONCAT22((int)((ulong)uVar6 >> 0x10),(byte *)((int)uVar6 + 4)));
      if (-1 < iVar1) break;
      local_4 = local_4 + 1;
    }
    while( true ) {
      uVar6 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 6),local_6);
      iVar1 = FUN_1068_0678((byte *)CONCAT22(uVar2,(byte *)((int)uVar5 + 4)),
                            (byte *)CONCAT22((int)((ulong)uVar6 >> 0x10),(byte *)((int)uVar6 + 4)));
      if (iVar1 < 1) break;
      local_6 = local_6 + -1;
    }
    if (local_4 <= local_6) {
      FUN_1060_0cd7((undefined4 *)*(undefined4 *)(iVar3 + 6),local_6,local_4);
      local_4 = local_4 + 1;
      local_6 = local_6 + -1;
    }
  } while (local_4 <= local_6);
  if (param_3 < local_6) {
    FUN_1060_2033(param_1,local_6,param_3);
  }
  if (local_4 < param_2) {
    FUN_1060_2033(param_1,param_2,local_4);
  }
  return;
}


