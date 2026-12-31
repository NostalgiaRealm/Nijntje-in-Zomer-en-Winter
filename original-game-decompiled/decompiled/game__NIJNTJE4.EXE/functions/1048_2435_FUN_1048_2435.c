
/* ==== FUN_1048_2435 @ 1048:2435 ==== 
 * signature: undefined4 __stdcall16far FUN_1048_2435(int param_1, int param_2)
 * body: 1048:2435-1048:2480
 */

undefined4 __stdcall16far FUN_1048_2435(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  
  if ((param_2 < 0) || ((param_2 < 1 && (param_1 != -1)))) {
    uVar2 = FUN_1068_25cc();
  }
  else {
    uVar3 = DAT_1070_0c66;
    uVar1 = GLOBALALLOC(unaff_CS,param_1,param_2);
    uVar2 = GLOBALLOCK(0x13a0,uVar1,uVar3);
  }
  return uVar2;
}


