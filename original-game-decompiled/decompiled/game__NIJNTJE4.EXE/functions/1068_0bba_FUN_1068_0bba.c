
/* ==== FUN_1068_0bba @ 1068:0bba ==== 
 * signature: int * __stdcall16far FUN_1068_0bba(int param_1)
 * body: 1068:0bba-1068:0be6
 */

int * __stdcall16far FUN_1068_0bba(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1068_25cc();
  *piVar1 = param_1 + 2;
  return (int *)piVar1 + 1;
}


