
/* ==== FUN_1028_2b87 @ 1028:2b87 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_2b87(undefined4 param_1, int param_2)
 * body: 1028:2b87-1028:2beb
 */

undefined4 __stdcall16far FUN_1028_2b87(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_16 [4];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  
  local_6 = 0x2b92;
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0x1a5) = 0x112;
  *(undefined2 *)(iVar1 + 0x1a7) = 0;
  local_e = 2;
  local_c = 0;
  local_8 = param_2 >> 0xf;
  local_a = param_2;
  MCISENDCOMMAND((undefined2 *)&DAT_1070_1068,local_16,unaff_SS,*(undefined2 *)(iVar1 + 0x1a5),
                 *(undefined2 *)(iVar1 + 0x1a7),0x814);
  return CONCAT22(local_10,local_12);
}


