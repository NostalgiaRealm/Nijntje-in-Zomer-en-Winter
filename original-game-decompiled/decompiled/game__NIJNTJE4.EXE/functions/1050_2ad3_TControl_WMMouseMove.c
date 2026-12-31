
/* ==== TControl_WMMouseMove @ 1050:2ad3 ==== 
 * signature: undefined __stdcall16far TControl_WMMouseMove(undefined4 * param_1, undefined4 param_2)
 * body: 1050:2ad3-1050:2b17
 */

void __stdcall16far TControl_WMMouseMove(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  FUN_1058_15fe(*(uint *)((int)param_2 + 2));
  FUN_1068_3a3e();
  return;
}


