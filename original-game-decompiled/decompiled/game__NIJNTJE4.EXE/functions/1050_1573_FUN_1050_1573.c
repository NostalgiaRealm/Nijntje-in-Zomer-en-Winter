
/* ==== FUN_1050_1573 @ 1050:1573 ==== 
 * signature: undefined __stdcall16far FUN_1050_1573(undefined4 param_1)
 * body: 1050:1573-1050:1597
 */

void __stdcall16far FUN_1050_1573(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x1c) != 0) {
    FUN_1050_35e6((undefined4 *)*(undefined4 *)(iVar1 + 0x1a));
  }
  return;
}


