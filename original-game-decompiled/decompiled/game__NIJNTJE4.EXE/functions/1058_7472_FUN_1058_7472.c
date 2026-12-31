
/* ==== FUN_1058_7472 @ 1058:7472 ==== 
 * signature: undefined __stdcall16far FUN_1058_7472(undefined4 param_1)
 * body: 1058:7472-1058:74d7
 */

void __stdcall16far FUN_1058_7472(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x47) != '\0') {
    if (*(char *)(iVar2 + 0x48) != '\0') {
      FUN_1058_7827(param_1);
    }
    *(undefined2 *)(iVar2 + 0x35) = 0;
    *(undefined2 *)(iVar2 + 0x37) = 0;
    *(undefined1 *)(iVar2 + 0x30) = 0;
    FUN_1050_1c77((undefined4 *)*(undefined4 *)(iVar2 + 0x43),'\0');
    uVar1 = FUN_1050_64ad(*(undefined4 *)(iVar2 + 0x43));
    if ((char)uVar1 != '\0') {
      FUN_1050_626c((undefined4 *)*(undefined4 *)(iVar2 + 0x43));
      SHOWWINDOW(0x1050,0);
    }
  }
  return;
}


