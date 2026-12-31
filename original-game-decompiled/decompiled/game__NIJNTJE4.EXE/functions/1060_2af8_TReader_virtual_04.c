
/* ==== TReader_virtual_04 @ 1060:2af8 ==== 
 * signature: undefined __stdcall16near TReader_virtual_04(undefined2 param_1, undefined4 param_2)
 * body: 1060:2af8-1060:2bbf
 */

void TReader_virtual_04(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  code *in_stack_00000012;
  undefined2 in_stack_00000016;
  byte *in_stack_0000001a;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iVar2 = FUN_1068_0627((byte *)CONCAT22(uVar4,(byte *)(iVar3 + 0x40)),in_stack_0000001a);
  if (iVar2 != 0) {
    FUN_1060_2bd3();
    return;
  }
  cVar1 = FUN_1060_3cdb(param_2);
  if (cVar1 != '\n') {
    *(int *)(iVar3 + 0xe) = *(int *)(iVar3 + 0xe) + -1;
    FUN_1060_3e05(param_2);
    *(undefined1 *)(iVar3 + 0x3e) = 1;
    FUN_1060_2a05();
  }
  local_6 = (undefined4 *)FUN_1068_3924(0x4f3,(undefined1 *)&DAT_1070_1060,'\x01');
  DAT_1070_0c24 = &stack0xffee;
  FUN_1060_2de3(param_2,4,0,(undefined1 *)CONCAT22(unaff_SS,&local_a));
  FUN_1060_27d7(local_6,local_a,local_8);
  FUN_1060_2de3(param_2,local_a,local_8,(undefined1 *)((undefined4 *)local_6)[1]);
  *(undefined1 *)(iVar3 + 0x3e) = 1;
  uVar4 = in_stack_00000016;
  (*in_stack_00000012)();
  DAT_1070_0c24 = (undefined1 *)uVar4;
  FUN_1068_3953(local_6);
  return;
}


