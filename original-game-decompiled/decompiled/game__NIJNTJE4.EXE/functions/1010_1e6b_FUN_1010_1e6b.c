
/* ==== FUN_1010_1e6b @ 1010:1e6b ==== 
 * signature: undefined __stdcall16far FUN_1010_1e6b(undefined4 param_1)
 * body: 1010:1e6b-1010:1e98
 */

void __stdcall16far FUN_1010_1e6b(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) && (*(char *)(iVar1 + 9) == '\0')) {
    FUN_1010_1e29(param_1);
    *(undefined1 *)(iVar1 + 9) = 1;
  }
  return;
}


