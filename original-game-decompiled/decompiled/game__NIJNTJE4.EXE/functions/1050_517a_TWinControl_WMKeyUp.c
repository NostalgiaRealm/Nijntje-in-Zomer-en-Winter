
/* ==== TWinControl_WMKeyUp @ 1050:517a ==== 
 * signature: undefined __stdcall16far TWinControl_WMKeyUp(undefined4 * param_1, undefined4 param_2)
 * body: 1050:517a-1050:51a5
 */

void __stdcall16far TWinControl_WMKeyUp(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  
  cVar2 = FUN_1050_50e5(param_1,param_2);
  if (cVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)(0x1050,param_1,param_2);
  }
  return;
}


