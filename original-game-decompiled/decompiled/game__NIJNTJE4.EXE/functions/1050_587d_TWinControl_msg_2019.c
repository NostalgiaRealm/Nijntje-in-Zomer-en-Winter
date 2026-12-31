
/* ==== TWinControl_msg_2019 @ 1050:587d ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2019(undefined4 param_1, undefined4 param_2)
 * body: 1050:587d-1050:58ec
 */

void __stdcall16far TWinControl_msg_2019(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x34) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x34);
  uVar6 = FUN_1048_0ca5(*(undefined2 *)(iVar2 + 0x10),*(int *)(iVar2 + 0x12));
  SETTEXTCOLOR(0x1048,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
  uVar6 = FUN_1048_1633(*(undefined4 *)(iVar1 + 0x9e));
  uVar6 = FUN_1048_0ca5((int)uVar6,(int)((ulong)uVar6 >> 0x10));
  SETBKCOLOR(0x1048,(int)uVar6,(int)((ulong)uVar6 >> 0x10));
  uVar4 = FUN_1048_1692(*(undefined4 *)(iVar1 + 0x9e));
  *(undefined2 *)((int)param_2 + 8) = uVar4;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


