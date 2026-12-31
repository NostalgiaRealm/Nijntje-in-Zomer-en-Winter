
/* ==== FUN_1058_7003 @ 1058:7003 ==== 
 * signature: undefined __stdcall16far FUN_1058_7003(undefined4 param_1)
 * body: 1058:7003-1058:7044
 */

void __stdcall16far FUN_1058_7003(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_0498(0xdea,(undefined4 *)&DAT_1070_1058);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x22) != 0) {
    FUN_1058_2e70((undefined4 *)*(undefined4 *)(iVar1 + 0x20),'\x01');
    do {
      FUN_1058_6e1c(param_1);
    } while (*(char *)(iVar1 + 0x59) == '\0');
  }
  return;
}


