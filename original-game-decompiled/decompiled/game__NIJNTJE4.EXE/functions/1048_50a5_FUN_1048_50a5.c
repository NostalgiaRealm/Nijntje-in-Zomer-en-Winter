
/* ==== FUN_1048_50a5 @ 1048:50a5 ==== 
 * signature: undefined4 __stdcall16far FUN_1048_50a5(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1048:50a5-1048:50ea
 */

undefined4 __stdcall16far
FUN_1048_50a5(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1048_178a(param_1,'\0');
  *(undefined2 *)((int)param_1 + 0x2b) = param_3;
  *(undefined2 *)((int)param_1 + 0x2d) = param_4;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


