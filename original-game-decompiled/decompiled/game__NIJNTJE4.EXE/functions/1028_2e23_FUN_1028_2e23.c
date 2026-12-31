
/* ==== FUN_1028_2e23 @ 1028:2e23 ==== 
 * signature: undefined __stdcall16far FUN_1028_2e23(undefined4 param_1, undefined1 * param_2)
 * body: 1028:2e23-1028:2e8f
 */

void __stdcall16far FUN_1028_2e23(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_e [4];
  undefined1 local_a [4];
  undefined2 uStack_6;
  
  uStack_6 = 0x2e2e;
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0x19e) != '\0') && (*(char *)(iVar1 + 0x1a4) != '\0')) {
    *(undefined2 *)(iVar1 + 0x1a5) = 0;
    *(undefined2 *)(iVar1 + 0x1a7) = 4;
    uVar3 = MCISENDCOMMAND((undefined2 *)&DAT_1070_1068,local_e,unaff_SS,
                           *(undefined2 *)(iVar1 + 0x1a5),*(undefined2 *)(iVar1 + 0x1a7),0x843);
    *(undefined2 *)(iVar1 + 0x1be) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x1c0) = (int)((ulong)uVar3 >> 0x10);
    FUN_1068_32c3(8,param_2,(undefined1 *)CONCAT22(unaff_SS,local_a));
  }
  return;
}


