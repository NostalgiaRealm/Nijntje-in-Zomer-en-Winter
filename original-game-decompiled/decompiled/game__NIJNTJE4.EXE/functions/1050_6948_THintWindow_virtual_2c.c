
/* ==== THintWindow_virtual_2c @ 1050:6948 ==== 
 * signature: undefined4 * __stdcall16far THintWindow_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1050:6948-1050:69d3
 */

undefined4 * __stdcall16far
THintWindow_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_e;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  TCustomControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1050_1ed5(param_1,-1,0x80);
  uVar2 = (undefined2)((ulong)((undefined4 *)param_1)[0x36] >> 0x10);
  iVar1 = (int)((undefined4 *)param_1)[0x36];
  FUN_1048_1150(*(undefined4 *)(iVar1 + 7),&UNK_1050_693a);
  FUN_1048_11c7(*(undefined4 *)(iVar1 + 7));
  FUN_1048_174e(*(undefined4 *)(iVar1 + 0xf),'\x01');
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_e;
  }
  return param_1;
}


