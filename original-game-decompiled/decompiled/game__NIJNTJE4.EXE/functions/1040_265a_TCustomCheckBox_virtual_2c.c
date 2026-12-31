
/* ==== TCustomCheckBox_virtual_2c @ 1040:265a ==== 
 * signature: undefined4 * __stdcall16far TCustomCheckBox_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1040:265a-1040:26cd
 */

undefined4 * __stdcall16far
TCustomCheckBox_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1050_17bf(param_1);
  FUN_1050_17e1(param_1);
  FUN_1050_643b(param_1,'\x01');
  *(undefined2 *)((int)puVar1 + 0x26) = 0xa0;
  *(undefined1 *)((int)puVar1 + 0xda) = 1;
  *(undefined1 *)(puVar1 + 0x37) = 0;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


