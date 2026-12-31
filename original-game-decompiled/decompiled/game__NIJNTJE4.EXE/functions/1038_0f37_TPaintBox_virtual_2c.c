
/* ==== TPaintBox_virtual_2c @ 1038:0f37 ==== 
 * signature: undefined4 * __stdcall16far TPaintBox_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:0f37-1038:0f89
 */

undefined4 * __stdcall16far
TPaintBox_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  TGraphicControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1050_17bf(param_1);
  FUN_1050_17e1(param_1);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


