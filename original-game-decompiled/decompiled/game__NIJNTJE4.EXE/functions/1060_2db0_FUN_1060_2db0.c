
/* ==== FUN_1060_2db0 @ 1060:2db0 ==== 
 * signature: undefined1 __stdcall16far FUN_1060_2db0(undefined4 param_1)
 * body: 1060:2db0-1060:2dce
 */

undefined1 __stdcall16far FUN_1060_2db0(undefined4 param_1)

{
  int *piVar1;
  undefined1 uVar2;
  
  uVar2 = FUN_1060_3cdb(param_1);
  piVar1 = (int *)((int)param_1 + 0xe);
  *piVar1 = *piVar1 + -1;
  return uVar2;
}


