
/* ==== TReader_virtual_00 @ 1060:2abd ==== 
 * signature: undefined __stdcall16far TReader_virtual_00(undefined4 param_1)
 * body: 1060:2abd-1060:2af1
 */

void __stdcall16far TReader_virtual_00(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  code *in_stack_00000012;
  undefined2 in_stack_00000016;
  undefined2 in_stack_00000018;
  byte *in_stack_0000001a;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_1068_0627((byte *)CONCAT22(uVar2,(byte *)((int)param_1 + 0x40)),in_stack_0000001a);
  if (iVar1 == 0) {
    (*in_stack_00000012)((undefined2 *)&DAT_1070_1068,in_stack_00000016,in_stack_00000018,param_1);
    *(undefined1 *)((int)param_1 + 0x40) = 0;
  }
  return;
}


