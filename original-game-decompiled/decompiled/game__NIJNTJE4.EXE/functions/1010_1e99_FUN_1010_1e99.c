
/* ==== FUN_1010_1e99 @ 1010:1e99 ==== 
 * signature: undefined __stdcall16far FUN_1010_1e99(undefined4 param_1)
 * body: 1010:1e99-1010:1ee1
 */

void __stdcall16far FUN_1010_1e99(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) &&
     (*(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) == 0)) {
    CLOSECLIPBOARD((undefined2 *)&DAT_1070_1068);
    if (*(char *)(iVar1 + 8) != '\0') {
      FUN_1058_15d3(*(undefined2 *)(iVar1 + 6));
    }
    *(undefined2 *)(iVar1 + 6) = 0;
  }
  return;
}


