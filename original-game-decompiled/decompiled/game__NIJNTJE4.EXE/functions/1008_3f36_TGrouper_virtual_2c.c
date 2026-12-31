
/* ==== TGrouper_virtual_2c @ 1008:3f36 ==== 
 * signature: undefined4 * __stdcall16far TGrouper_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:3f36-1008:3f9d
 */

undefined4 * __stdcall16far
TGrouper_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  FUN_1068_288e();
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  *(uint *)((int)(undefined4 *)param_1 + 0x26) =
       *(uint *)((int)(undefined4 *)param_1 + 0x26) & 0xffbf | 1;
  FUN_1050_17bf(param_1);
  FUN_1050_17e1(param_1);
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


