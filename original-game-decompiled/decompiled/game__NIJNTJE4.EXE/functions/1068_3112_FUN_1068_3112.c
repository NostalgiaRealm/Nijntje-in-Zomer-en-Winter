
/* ==== FUN_1068_3112 @ 1068:3112 ==== 
 * signature: undefined __stdcall16far FUN_1068_3112(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 1068:3112-1068:314b
 */

void __stdcall16far FUN_1068_3112(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  DAT_1070_0c24 = param_1;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  if (*param_3 == 0) {
    if (DAT_1070_1314 != 0) {
      DAT_1070_1318 = 3;
      DAT_1070_131a = piVar1[1];
      DAT_1070_131c = piVar1[2];
      FUN_1068_314c();
    }
    (*(code *)piVar1[1])();
  }
  return;
}


