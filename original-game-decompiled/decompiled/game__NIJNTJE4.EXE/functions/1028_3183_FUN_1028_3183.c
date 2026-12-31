
/* ==== FUN_1028_3183 @ 1028:3183 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_3183(undefined4 param_1)
 * body: 1028:3183-1028:31ea
 */

undefined4 __stdcall16far FUN_1028_3183(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_14 [4];
  uint local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 uStack_6;
  
  uStack_6 = 0x318e;
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0x1a5) = 0x102;
  *(undefined2 *)(iVar1 + 0x1a7) = 0;
  local_c = 4;
  local_a = 0;
  uVar3 = MCISENDCOMMAND((undefined2 *)&DAT_1070_1068,local_14,unaff_SS,
                         *(undefined2 *)(iVar1 + 0x1a5),*(undefined2 *)(iVar1 + 0x1a7),0x814);
  *(undefined2 *)(iVar1 + 0x1be) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x1c0) = (int)((ulong)uVar3 >> 0x10);
  return CONCAT22(local_e - (uint)(local_10 < 0x20c),local_10 - 0x20c);
}


