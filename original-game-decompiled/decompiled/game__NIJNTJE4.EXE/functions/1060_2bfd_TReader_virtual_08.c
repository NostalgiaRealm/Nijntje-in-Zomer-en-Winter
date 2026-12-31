
/* ==== TReader_virtual_08 @ 1060:2bfd ==== 
 * signature: int __stdcall16far TReader_virtual_08(undefined4 param_1)
 * body: 1060:2bfd-1060:2c35
 */

int __stdcall16far TReader_virtual_08(undefined4 param_1)

{
  undefined2 *puVar1;
  byte extraout_AH;
  byte bVar2;
  
  bVar2 = 0;
  if (*(int *)((int)param_1 + 0x38) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x36);
    (*(code *)*puVar1)();
    bVar2 = extraout_AH;
  }
  return (uint)bVar2 << 8;
}


