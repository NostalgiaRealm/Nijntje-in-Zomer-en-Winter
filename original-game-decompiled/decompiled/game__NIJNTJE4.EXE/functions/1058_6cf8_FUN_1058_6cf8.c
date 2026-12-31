
/* ==== FUN_1058_6cf8 @ 1058:6cf8 ==== 
 * signature: uint __stdcall16far FUN_1058_6cf8(undefined4 param_1)
 * body: 1058:6cf8-1058:6d37
 */

uint __stdcall16far FUN_1058_6cf8(undefined4 param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = 0;
  if (*(int *)(iVar3 + 0x43) != 0 || *(int *)(iVar3 + 0x45) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x43) + 0x84);
    uVar2 = (*(code *)*puVar1)();
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_1058_7472(param_1);
    }
  }
  return uVar2 & 0xff00;
}


