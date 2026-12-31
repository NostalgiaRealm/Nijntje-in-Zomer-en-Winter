
/* ==== TRadioButton_virtual_2c @ 1040:2989 ==== 
 * signature: undefined4 * __stdcall16far TRadioButton_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1040:2989-1040:29ea
 */

undefined4 * __stdcall16far
TRadioButton_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1050_17bf(param_1);
  FUN_1050_17e1(param_1);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 0xa0;
  *(undefined1 *)((int)(undefined4 *)param_1 + 0xda) = 1;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


