
/* ==== FUN_1038_2a98 @ 1038:2a98 ==== 
 * signature: undefined __stdcall16far FUN_1038_2a98(undefined4 param_1)
 * body: 1038:2a98-1038:2ae2
 */

void __stdcall16far FUN_1038_2a98(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  while( true ) {
    uVar1 = FUN_1038_2b9d(param_1);
    iVar2 = GETMENUITEMCOUNT(0x1038,uVar1);
    if (iVar2 < 1) break;
    FUN_1038_2b9d(param_1);
    REMOVEMENU(0x1038,0x400,0);
  }
  FUN_1038_2a19(param_1);
  FUN_1068_3a3e();
  return;
}


