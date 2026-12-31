
/* ==== TfrmBegrip_dyn_fffb @ 1008:2137 ==== 
 * signature: undefined2 __stdcall16far TfrmBegrip_dyn_fffb(undefined4 param_1)
 * body: 1008:2137-1008:21a0
 */

undefined2 __stdcall16far TfrmBegrip_dyn_fffb(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  FUN_1068_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x1a0) == 0) {
    puVar5 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar5);
    uVar1 = GETDEVICECAPS(0x1048,0x26);
    if ((uVar1 & 0x100) == 0) {
      uVar4 = 0;
    }
    else {
      uVar2 = FUN_1020_2741();
      *(undefined2 *)(iVar3 + 0x1a0) = uVar2;
      uVar4 = *(undefined2 *)(iVar3 + 0x1a0);
    }
  }
  else {
    uVar4 = *(undefined2 *)(iVar3 + 0x1a0);
  }
  return uVar4;
}


