
/* ==== FUN_1038_0e08 @ 1038:0e08 ==== 
 * signature: undefined __stdcall16near FUN_1038_0e08(int param_1)
 * body: 1038:0e08-1038:0eec
 */

void FUN_1038_0e08(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int *local_12;
  undefined4 *local_e;
  undefined2 uStack_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uStack_c = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x14) >> 0x10);
  local_e = (undefined4 *)(undefined4 *)*(undefined4 *)(param_1 + 0x14);
  local_12 = (int *)*(undefined4 *)(param_1 + 0x10);
  uVar2 = (undefined2)((ulong)local_12 >> 0x10);
  piVar1 = (int *)local_12;
  local_6 = piVar1[2];
  local_4 = piVar1[1];
  local_a = *local_12;
  local_8 = piVar1[3];
  FUN_1048_13ac(*(undefined4 *)((int)local_e + 0xb),*(undefined2 *)(param_1 + 0xc),
                *(undefined2 *)(param_1 + 0xe));
  local_1e = local_a;
  local_1c = local_8;
  local_1a = *local_12;
  local_18 = ((int *)local_12)[1];
  local_16 = local_6;
  local_14 = local_4;
  FUN_1048_1d70((undefined4 *)CONCAT22(uStack_c,local_e),2,(int *)CONCAT22(unaff_SS,&local_1e));
  FUN_1048_13ac(*(undefined4 *)((int)local_e + 0xb),*(undefined2 *)(param_1 + 8),
                *(undefined2 *)(param_1 + 10));
  local_16 = local_a + -1;
  local_1e = local_6;
  local_1c = local_4;
  uVar2 = (undefined2)((ulong)local_12 >> 0x10);
  local_1a = ((int *)local_12)[2];
  local_18 = ((int *)local_12)[3];
  local_14 = local_8;
  local_a = local_16;
  FUN_1048_1d70((undefined4 *)CONCAT22(uStack_c,local_e),2,(int *)CONCAT22(unaff_SS,&local_1e));
  return;
}


