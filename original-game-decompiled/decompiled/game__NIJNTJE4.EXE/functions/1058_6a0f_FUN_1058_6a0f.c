
/* ==== FUN_1058_6a0f @ 1058:6a0f ==== 
 * signature: undefined __stdcall16far FUN_1058_6a0f(undefined4 param_1)
 * body: 1058:6a0f-1058:6a6a
 */

void __stdcall16far FUN_1058_6a0f(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = ISICONIC();
  if (iVar1 == 0) {
    FUN_1058_63ab(param_1);
    uVar5 = *(undefined2 *)(iVar2 + 0x1a);
    SETACTIVEWINDOW((undefined4 *)&DAT_1070_1058,uVar5);
    uVar4 = CONCAT22(uVar5,*(undefined2 *)(iVar2 + 0x1a));
    SHOWWINDOW(0x13a0,6);
    if (*(int *)(iVar2 + 0xa7) != 0) {
      (*(code *)*(undefined2 *)(iVar2 + 0xa5))
                (0x13a0,*(undefined2 *)(iVar2 + 0xa9),*(undefined2 *)(iVar2 + 0xab),param_1,uVar4);
    }
  }
  return;
}


