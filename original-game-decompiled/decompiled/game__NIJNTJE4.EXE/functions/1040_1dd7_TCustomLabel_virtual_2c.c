
/* ==== TCustomLabel_virtual_2c @ 1040:1dd7 ==== 
 * signature: undefined4 * __stdcall16far TCustomLabel_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1040:1dd7-1040:1e43
 */

undefined4 * __stdcall16far
TCustomLabel_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TGraphicControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(uint *)((int)puVar1 + 0x26) = *(uint *)((int)puVar1 + 0x26) | 0x40;
  FUN_1050_17bf(param_1);
  FUN_1050_17e1(param_1);
  *(undefined1 *)((int)puVar1 + 0x93) = 1;
  *(undefined1 *)((int)puVar1 + 0x95) = 1;
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


