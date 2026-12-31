
/* ==== FUN_1048_0be2 @ 1048:0be2 ==== 
 * signature: undefined __stdcall16far FUN_1048_0be2(undefined4 param_1, byte * param_2, undefined4 param_3)
 * body: 1048:0be2-1048:0c46
 */

void __stdcall16far FUN_1048_0be2(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  puVar1 = (undefined2 *)*(int *)(iVar3 + 0xc);
  iVar2 = *(int *)(iVar3 + 0xe);
  puVar5 = FUN_1048_0a26(param_1,param_2);
  *(undefined2 *)(iVar3 + 0xc) = (undefined2 *)puVar5;
  *(undefined2 *)(iVar3 + 0xe) = (int)((ulong)puVar5 >> 0x10);
  if ((*(int *)(iVar3 + 0xe) != iVar2) || ((undefined2 *)*(int *)(iVar3 + 0xc) != puVar1)) {
    FUN_1068_3a3e();
  }
  FUN_1048_0b21(param_1,(undefined2 *)CONCAT22(iVar2,puVar1));
  return;
}


