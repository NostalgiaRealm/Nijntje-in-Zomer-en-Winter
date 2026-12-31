
/* ==== TWinControl_msg_0019 @ 1050:4b16 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0019(undefined4 * param_1, undefined4 param_2)
 * body: 1050:4b16-1050:4b3e
 */

void __stdcall16far TWinControl_msg_0019(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_1050_461e(param_2,*(int *)((int)param_2 + 4));
  if ((char)uVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


