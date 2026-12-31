
/* ==== FUN_1060_2345 @ 1060:2345 ==== 
 * signature: undefined4 __stdcall16far FUN_1060_2345(undefined4 param_1, char param_2, undefined2 param_3)
 * body: 1060:2345-1060:2376
 */

undefined4 __stdcall16far FUN_1060_2345(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  *(undefined2 *)((int)param_1 + 4) = param_3;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


