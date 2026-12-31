
/* ==== TComponent_virtual_2c @ 1060:48fb ==== 
 * signature: undefined4 __stdcall16far TComponent_virtual_2c(undefined4 param_1, char param_2, undefined4 * param_3)
 * body: 1060:48fb-1060:494c
 */

undefined4 __stdcall16far TComponent_virtual_2c(undefined4 param_1,char param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  uVar1 = DAT_1070_0b1c;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 8) = DAT_1070_0b1a;
  *(undefined2 *)((int)param_1 + 10) = uVar1;
  if (param_3 != (undefined4 *)0x0) {
    FUN_1060_4aaf(param_3,param_1);
  }
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_a;
  }
  return param_1;
}


