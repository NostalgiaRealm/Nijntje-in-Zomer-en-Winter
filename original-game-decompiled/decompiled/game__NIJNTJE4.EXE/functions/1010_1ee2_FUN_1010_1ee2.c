
/* ==== FUN_1010_1ee2 @ 1010:1ee2 ==== 
 * signature: undefined __stdcall16far FUN_1010_1ee2(undefined4 param_1)
 * body: 1010:1ee2-1010:1f45
 */

void __stdcall16far FUN_1010_1ee2(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)&DAT_1070_1068;
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) == 0) {
    *(undefined2 *)(iVar2 + 6) = *(undefined2 *)((int)DAT_1070_107e + 0x1a);
    if (*(int *)(iVar2 + 6) == 0) {
      puVar4 = (undefined4 *)&DAT_1070_1058;
      uVar1 = FUN_1058_1554();
      *(undefined2 *)(iVar2 + 6) = uVar1;
      *(undefined1 *)(iVar2 + 8) = 1;
    }
    OPENCLIPBOARD(puVar4,*(undefined2 *)(iVar2 + 6));
    *(undefined1 *)(iVar2 + 9) = 0;
  }
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  return;
}


