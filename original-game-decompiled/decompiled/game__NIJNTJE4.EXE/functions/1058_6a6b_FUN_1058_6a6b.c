
/* ==== FUN_1058_6a6b @ 1058:6a6b ==== 
 * signature: undefined __stdcall16far FUN_1058_6a6b(undefined4 param_1)
 * body: 1058:6a6b-1058:6ae9
 */

void __stdcall16far FUN_1058_6a6b(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = ISICONIC();
  if (iVar1 != 0) {
    SETACTIVEWINDOW(0x13a0,*(undefined2 *)(iVar2 + 0x1a));
    uVar6 = *(undefined2 *)(iVar2 + 0x1a);
    SHOWWINDOW(0x13a0,9);
    puVar5 = (undefined4 *)&DAT_1070_1058;
    FUN_1058_6465(param_1);
    uVar4 = (undefined2)((ulong)DAT_1070_1082 >> 0x10);
    iVar1 = (int)DAT_1070_1082;
    if (*(int *)(iVar1 + 0x2c) != 0 || *(int *)(iVar1 + 0x2e) != 0) {
      uVar4 = FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar1 + 0x2c));
      puVar5 = (undefined4 *)0x13a0;
      SETFOCUS(0x1050,uVar4,uVar6);
    }
    if (*(int *)(iVar2 + 0xaf) != 0) {
      (*(code *)*(undefined2 *)(iVar2 + 0xad))
                (puVar5,*(undefined2 *)(iVar2 + 0xb1),*(undefined2 *)(iVar2 + 0xb3),param_1);
    }
  }
  return;
}


