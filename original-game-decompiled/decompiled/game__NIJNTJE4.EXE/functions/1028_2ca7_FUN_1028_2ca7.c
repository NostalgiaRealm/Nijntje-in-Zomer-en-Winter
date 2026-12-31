
/* ==== FUN_1028_2ca7 @ 1028:2ca7 ==== 
 * signature: undefined __stdcall16far FUN_1028_2ca7(undefined4 param_1, undefined4 * param_2)
 * body: 1028:2ca7-1028:2d64
 */

void __stdcall16far FUN_1028_2ca7(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_12 [4];
  undefined2 local_e;
  undefined2 uStack_6;
  
  uStack_6 = 0x2cb2;
  FUN_1068_288e();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (((param_2 == (undefined4 *)0x0) || (*(char *)(iVar1 + 0x19e) == '\0')) ||
     (*(char *)(iVar1 + 0x1a4) == '\0')) {
    *(undefined2 *)(iVar1 + 0x1c3) = (undefined4 *)param_2;
    *(undefined2 *)(iVar1 + 0x1c5) = param_2._2_2_;
  }
  else {
    *(undefined2 *)(iVar1 + 0x1a5) = 2;
    *(undefined2 *)(iVar1 + 0x1a7) = 1;
    local_e = FUN_1050_626c(param_2);
    uVar3 = MCISENDCOMMAND(0x1050,local_12,unaff_SS,*(undefined2 *)(iVar1 + 0x1a5),
                           *(undefined2 *)(iVar1 + 0x1a7),0x841);
    *(undefined2 *)(iVar1 + 0x1be) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x1c0) = (int)((ulong)uVar3 >> 0x10);
    if (*(int *)(iVar1 + 0x1be) == 0 && *(int *)(iVar1 + 0x1c0) == 0) {
      *(undefined2 *)(iVar1 + 0x1c3) = (undefined4 *)param_2;
      *(undefined2 *)(iVar1 + 0x1c5) = param_2._2_2_;
    }
    else {
      *(undefined2 *)(iVar1 + 0x1c3) = 0;
      *(undefined2 *)(iVar1 + 0x1c5) = 0;
    }
  }
  return;
}


