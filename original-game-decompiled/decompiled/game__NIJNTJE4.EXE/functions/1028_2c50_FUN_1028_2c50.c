
/* ==== FUN_1028_2c50 @ 1028:2c50 ==== 
 * signature: undefined __stdcall16far FUN_1028_2c50(undefined4 param_1, char param_2)
 * body: 1028:2c50-1028:2ca6
 */

void __stdcall16far FUN_1028_2c50(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_e [4];
  int local_a;
  int local_8;
  undefined2 uStack_6;
  
  uStack_6 = 0x2c5b;
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0x1a5) = 0x401;
  *(undefined2 *)(iVar1 + 0x1a7) = 0;
  local_a = (int)param_2;
  local_8 = local_a >> 0xf;
  uVar3 = MCISENDCOMMAND((undefined2 *)&DAT_1070_1068,local_e,unaff_SS,
                         *(undefined2 *)(iVar1 + 0x1a5),*(undefined2 *)(iVar1 + 0x1a7),0x80d);
  *(undefined2 *)(iVar1 + 0x1be) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x1c0) = (int)((ulong)uVar3 >> 0x10);
  return;
}


