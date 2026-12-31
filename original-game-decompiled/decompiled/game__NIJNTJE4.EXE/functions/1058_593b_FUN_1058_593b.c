
/* ==== FUN_1058_593b @ 1058:593b ==== 
 * signature: undefined2 __stdcall16far FUN_1058_593b(undefined4 * param_1)
 * body: 1058:593b-1058:597d
 */

undefined2 __stdcall16far FUN_1058_593b(undefined4 *param_1)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 in_stack_0000000e;
  byte local_106 [258];
  undefined2 *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (undefined2 *)&DAT_1070_1070;
  FUN_1068_0b99((byte *)CONCAT22((int)((ulong)in_stack_0000000e >> 0x10),
                                 (byte *)((int)in_stack_0000000e + 0x12)),
                (byte *)CONCAT22(unaff_SS,local_106));
  puVar1 = (undefined2 *)((int)*param_1 + 0x24);
  (*(code *)*puVar1)((undefined2 *)&DAT_1070_1068,param_1);
  return 1;
}


