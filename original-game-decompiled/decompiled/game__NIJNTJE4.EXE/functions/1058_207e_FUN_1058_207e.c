
/* ==== FUN_1058_207e @ 1058:207e ==== 
 * signature: undefined __stdcall16far FUN_1058_207e(undefined4 param_1)
 * body: 1058:207e-1058:2158
 */

void __stdcall16far FUN_1058_207e(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uStack_a;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0xe2) != '\0') {
    FUN_1058_2163();
    return;
  }
  uStack_a = 0x2096;
  uVar1 = FUN_1050_64ad(param_1);
  if ((char)uVar1 == '\0') {
    FUN_1058_2163();
    return;
  }
  uStack_a = DAT_1070_0c24;
  DAT_1070_0c24 = &uStack_a;
  *(undefined1 *)(iVar2 + 0xe2) = 1;
  uVar1 = FUN_1058_1b37(*(undefined4 *)(iVar2 + 0xdc));
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_1058_1b37(*(undefined4 *)(iVar2 + 0xd8));
    if ((char)uVar1 == '\0') {
      FUN_1058_1de5(*(undefined4 *)(iVar2 + 0xdc));
      FUN_1058_1de5(*(undefined4 *)(iVar2 + 0xd8));
    }
    else {
      FUN_1058_1de5(*(undefined4 *)(iVar2 + 0xdc));
      FUN_1058_1de5(*(undefined4 *)(iVar2 + 0xd8));
    }
  }
  else {
    FUN_1058_1de5(*(undefined4 *)(iVar2 + 0xd8));
    FUN_1058_1de5(*(undefined4 *)(iVar2 + 0xdc));
  }
  DAT_1070_0c24 = (undefined2 *)uStack_a;
  *(undefined1 *)(iVar2 + 0xe2) = 0;
  return;
}


