
/* ==== FUN_1030_1c1b @ 1030:1c1b ==== 
 * signature: undefined __stdcall16far FUN_1030_1c1b(undefined4 param_1, int param_2, int param_3)
 * body: 1030:1c1b-1030:1c70
 */

void __stdcall16far FUN_1030_1c1b(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  ulong uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 == *(int *)(iVar1 + 6)) && (param_2 == *(int *)(iVar1 + 4))) {
    uVar3 = FUN_1048_5a69((undefined4 *)*(undefined4 *)(iVar1 + 4));
    *(undefined2 *)(iVar1 + 0x14) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x16) = (int)(uVar3 >> 0x10);
    FUN_1030_1ba1(param_1);
    if (*(int *)(iVar1 + 0x1b) != 0) {
      (*(code *)*(undefined2 *)(iVar1 + 0x19))
                (0x1030,*(undefined2 *)(iVar1 + 0x1d),*(undefined2 *)(iVar1 + 0x1f),param_1);
    }
  }
  return;
}


