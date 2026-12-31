
/* ==== FUN_1058_1fe0 @ 1058:1fe0 ==== 
 * signature: undefined __stdcall16far FUN_1058_1fe0(undefined4 param_1)
 * body: 1058:1fe0-1058:200c
 */

void __stdcall16far FUN_1058_1fe0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xe1) == '\0') {
    FUN_1058_1962(*(undefined4 *)(iVar1 + 0xd8));
    FUN_1058_1962(*(undefined4 *)(iVar1 + 0xdc));
  }
  return;
}


