
/* ==== FUN_1048_0c47 @ 1048:0c47 ==== 
 * signature: undefined __stdcall16far FUN_1048_0c47(undefined4 param_1, undefined2 * param_2, undefined4 param_3)
 * body: 1048:0c47-1048:0ca4
 */

void __stdcall16far FUN_1048_0c47(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  puVar1 = (undefined2 *)*(undefined2 *)(iVar3 + 0xc);
  uVar2 = *(undefined2 *)(iVar3 + 0xe);
  if (param_2 != (undefined2 *)CONCAT22(uVar2,puVar1)) {
    ((undefined2 *)param_2)[2] = ((undefined2 *)param_2)[2] + 1;
    *(undefined2 *)(iVar3 + 0xc) = (undefined2 *)param_2;
    *(undefined2 *)(iVar3 + 0xe) = param_2._2_2_;
    FUN_1068_3a3e();
    FUN_1048_0b21(param_1,(undefined2 *)CONCAT22(uVar2,puVar1));
  }
  return;
}


