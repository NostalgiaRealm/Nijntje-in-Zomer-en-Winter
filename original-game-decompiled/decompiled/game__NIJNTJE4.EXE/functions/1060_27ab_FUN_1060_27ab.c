
/* ==== FUN_1060_27ab @ 1060:27ab ==== 
 * signature: undefined __stdcall16far FUN_1060_27ab(undefined4 param_1)
 * body: 1060:27ab-1060:27d6
 */

void __stdcall16far FUN_1060_27ab(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_2809(param_1,0,0);
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  return;
}


