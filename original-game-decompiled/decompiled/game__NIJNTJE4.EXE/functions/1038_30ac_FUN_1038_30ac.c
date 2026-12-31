
/* ==== FUN_1038_30ac @ 1038:30ac ==== 
 * signature: undefined __stdcall16far FUN_1038_30ac(undefined4 param_1, int param_2)
 * body: 1038:30ac-1038:313f
 */

void __stdcall16far FUN_1038_30ac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (-1 < param_2) {
    if (*(int *)(iVar3 + 0x2b) != 0 || *(int *)(iVar3 + 0x2d) != 0) {
      iVar1 = FUN_1038_2e66(param_1);
      if (param_2 < iVar1) goto LAB_1038_30d2;
    }
  }
  FUN_1038_1fd7();
LAB_1038_30d2:
  uVar5 = FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0x2b),param_2);
  uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar1 = (int)uVar5;
  FUN_1060_0c63((undefined4 *)*(undefined4 *)(iVar3 + 0x2b),param_2);
  *(undefined2 *)(iVar1 + 0x45) = 0;
  *(undefined2 *)(iVar1 + 0x47) = 0;
  *(undefined2 *)(iVar1 + 0x33) = 0;
  *(undefined2 *)(iVar1 + 0x35) = 0;
  *(undefined2 *)(iVar1 + 0x37) = 0;
  *(undefined2 *)(iVar1 + 0x39) = 0;
  if (*(int *)(iVar3 + 0x21) != 0) {
    FUN_1038_2a98(param_1);
  }
  FUN_1068_3a3e();
  return;
}


