
/* ==== TIcon_virtual_3c @ 1048:683c ==== 
 * signature: undefined __stdcall16far TIcon_virtual_3c(undefined4 param_1, undefined4 * param_2)
 * body: 1048:683c-1048:687a
 */

void __stdcall16far TIcon_virtual_3c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  FUN_1048_65c0(param_1);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar1 = FUN_1060_21da((undefined4 *)*(undefined4 *)((int)uVar1 + 6));
  FUN_1060_2281(param_2,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  return;
}


