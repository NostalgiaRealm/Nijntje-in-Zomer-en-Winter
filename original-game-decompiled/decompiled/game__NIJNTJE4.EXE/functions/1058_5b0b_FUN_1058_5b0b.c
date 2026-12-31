
/* ==== FUN_1058_5b0b @ 1058:5b0b ==== 
 * signature: undefined __stdcall16far FUN_1058_5b0b(undefined4 param_1)
 * body: 1058:5b0b-1058:5b99
 */

void __stdcall16far FUN_1058_5b0b(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x3a) != *(int *)(iVar2 + 0x32)) ||
     (*(int *)(iVar2 + 0x38) != *(int *)(iVar2 + 0x30))) {
    uVar1 = *(undefined2 *)(iVar2 + 0x32);
    *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(iVar2 + 0x30);
    *(undefined2 *)(iVar2 + 0x3a) = uVar1;
    if (*(int *)(iVar2 + 0x4a) != 0) {
      (*(code *)*(undefined2 *)(iVar2 + 0x48))();
    }
  }
  if ((*(int *)(iVar2 + 0x36) != *(int *)(iVar2 + 0x2e)) ||
     (*(int *)(iVar2 + 0x34) != *(int *)(iVar2 + 0x2c))) {
    uVar1 = *(undefined2 *)(iVar2 + 0x2e);
    *(undefined2 *)(iVar2 + 0x34) = *(undefined2 *)(iVar2 + 0x2c);
    *(undefined2 *)(iVar2 + 0x36) = uVar1;
    if (*(int *)(iVar2 + 0x42) != 0) {
      (*(code *)*(undefined2 *)(iVar2 + 0x40))();
    }
  }
  return;
}


