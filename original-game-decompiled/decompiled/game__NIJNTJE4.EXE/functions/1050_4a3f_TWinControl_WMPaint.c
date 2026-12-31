
/* ==== TWinControl_WMPaint @ 1050:4a3f ==== 
 * signature: undefined __stdcall16far TWinControl_WMPaint(undefined4 * param_1, undefined4 param_2)
 * body: 1050:4a3f-1050:4a76
 */

void __stdcall16far TWinControl_WMPaint(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1050_39b0(param_1);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)(0x1050,param_1,param_2);
  }
  else {
    FUN_1050_467e(param_1,param_2);
  }
  return;
}


