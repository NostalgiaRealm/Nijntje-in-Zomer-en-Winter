
/* ==== TBitBtn_msg_202c @ 1030:326a ==== 
 * signature: undefined __stdcall16far TBitBtn_msg_202c(undefined4 param_1, undefined4 param_2)
 * body: 1030:326a-1030:329a
 */

void __stdcall16far TBitBtn_msg_202c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar1 = *(undefined4 *)((int)param_2 + 4);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)(iVar2 + 6) = *(undefined2 *)((int)param_1 + 0x22);
  *(undefined2 *)(iVar2 + 8) = *(undefined2 *)((int)param_1 + 0x24);
  return;
}


