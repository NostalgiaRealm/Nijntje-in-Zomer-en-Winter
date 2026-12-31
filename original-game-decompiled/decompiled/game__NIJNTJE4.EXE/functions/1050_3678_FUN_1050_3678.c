
/* ==== FUN_1050_3678 @ 1050:3678 ==== 
 * signature: undefined __stdcall16far FUN_1050_3678(undefined4 param_1)
 * body: 1050:3678-1050:3686
 */

void __stdcall16far FUN_1050_3678(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)param_1 + 0xaa);
  *piVar1 = *piVar1 + 1;
  return;
}


