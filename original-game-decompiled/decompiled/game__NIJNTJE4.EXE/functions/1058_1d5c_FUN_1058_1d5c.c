
/* ==== FUN_1058_1d5c @ 1058:1d5c ==== 
 * signature: undefined __stdcall16far FUN_1058_1d5c(undefined4 param_1, undefined2 param_2)
 * body: 1058:1d5c-1058:1d87
 */

void __stdcall16far FUN_1058_1d5c(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xc) = param_2;
  if (*(int *)(iVar1 + 0xc) < 0) {
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  FUN_1058_207e(*(undefined4 *)(iVar1 + 4));
  return;
}


