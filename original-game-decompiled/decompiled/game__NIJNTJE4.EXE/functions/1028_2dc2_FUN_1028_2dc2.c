
/* ==== FUN_1028_2dc2 @ 1028:2dc2 ==== 
 * signature: undefined __stdcall16far FUN_1028_2dc2(undefined4 param_1)
 * body: 1028:2dc2-1028:2e22
 */

void __stdcall16far FUN_1028_2dc2(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_12 [4];
  undefined2 local_e;
  undefined2 uStack_6;
  
  uStack_6 = 0x2dcd;
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0x19e) != '\0') && (*(char *)(iVar1 + 0x1a4) != '\0')) {
    *(undefined2 *)(iVar1 + 0x1a5) = 2;
    *(undefined2 *)(iVar1 + 0x1a7) = 1;
    local_e = 0;
    uVar3 = MCISENDCOMMAND((undefined2 *)&DAT_1070_1068,local_12,unaff_SS,
                           *(undefined2 *)(iVar1 + 0x1a5),*(undefined2 *)(iVar1 + 0x1a7),0x841);
    *(undefined2 *)(iVar1 + 0x1be) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x1c0) = (int)((ulong)uVar3 >> 0x10);
  }
  return;
}


