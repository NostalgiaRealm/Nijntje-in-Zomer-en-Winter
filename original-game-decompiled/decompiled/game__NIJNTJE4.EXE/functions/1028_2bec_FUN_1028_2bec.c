
/* ==== FUN_1028_2bec @ 1028:2bec ==== 
 * signature: undefined __stdcall16far FUN_1028_2bec(undefined4 param_1, int param_2, int param_3)
 * body: 1028:2bec-1028:2c2c
 */

void __stdcall16far FUN_1028_2bec(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 != *(int *)(iVar1 + 0x1b8)) || (param_2 != *(int *)(iVar1 + 0x1b6))) {
    *(int *)(iVar1 + 0x1b6) = param_2;
    *(int *)(iVar1 + 0x1b8) = param_3;
  }
  *(undefined1 *)(iVar1 + 0x1ad) = 1;
  return;
}


