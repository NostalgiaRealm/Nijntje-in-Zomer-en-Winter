
/* ==== FUN_1048_11c7 @ 1048:11c7 ==== 
 * signature: undefined __stdcall16far FUN_1048_11c7(undefined4 param_1)
 * body: 1048:11c7-1048:11eb
 */

void __stdcall16far FUN_1048_11c7(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = MULDIV(unaff_CS,0x48,*(undefined2 *)((int)param_1 + 0x14));
  FUN_1048_1104(param_1,-iVar1);
  return;
}


