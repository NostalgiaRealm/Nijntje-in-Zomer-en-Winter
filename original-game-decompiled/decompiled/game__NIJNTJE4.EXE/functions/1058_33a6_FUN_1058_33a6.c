
/* ==== FUN_1058_33a6 @ 1058:33a6 ==== 
 * signature: undefined1 __stdcall16far FUN_1058_33a6(undefined4 param_1)
 * body: 1058:33a6-1058:33eb
 */

undefined1 __stdcall16far FUN_1058_33a6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (((*(char *)(iVar1 + 0xa5) == '\0') ||
      ((*(int *)(iVar1 + 0x3a) == -1 && (*(int *)(iVar1 + 0x38) == -0x10)))) &&
     ((*(char *)(iVar1 + 0xa5) != '\0' ||
      ((*(int *)(iVar1 + 0x3a) == -1 && (*(int *)(iVar1 + 0x38) == -6)))))) {
    return 0;
  }
  return 1;
}


