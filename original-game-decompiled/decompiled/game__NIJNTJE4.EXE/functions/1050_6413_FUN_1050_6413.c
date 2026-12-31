
/* ==== FUN_1050_6413 @ 1050:6413 ==== 
 * signature: undefined __stdcall16far FUN_1050_6413(undefined4 param_1, int param_2)
 * body: 1050:6413-1050:643a
 */

void __stdcall16far FUN_1050_6413(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 0x28) & 8) == 0) {
    FUN_1050_6391(param_1,param_2);
  }
  else {
    *(int *)((int)param_1 + 0xa8) = param_2;
  }
  return;
}


