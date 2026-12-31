
/* ==== TControl_msg_0f13 @ 1050:2dac ==== 
 * signature: undefined2 __stdcall16far TControl_msg_0f13(undefined4 param_1)
 * body: 1050:2dac-1050:2dd5
 */

undefined2 __stdcall16far TControl_msg_0f13(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x1a) != 0 || *(int *)(iVar2 + 0x1c) != 0) {
    uVar4 = FUN_1050_246e((undefined4 *)*(undefined4 *)(iVar2 + 0x1a));
    uVar1 = (undefined2)uVar4;
  }
  return uVar1;
}


