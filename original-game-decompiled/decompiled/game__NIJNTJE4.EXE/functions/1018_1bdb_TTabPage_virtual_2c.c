
/* ==== TTabPage_virtual_2c @ 1018:1bdb ==== 
 * signature: undefined4 * __stdcall16far TTabPage_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:1bdb-1018:1c50
 */

undefined4 * __stdcall16far
TTabPage_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(uint *)((int)(undefined4 *)param_1 + 0x26) = *(uint *)((int)(undefined4 *)param_1 + 0x26) | 1;
  FUN_1050_1672(param_1,5);
  FUN_1050_643b(param_1,'\0');
  FUN_1050_1cb8(param_1,0);
  FUN_1050_1c77(param_1,'\0');
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


