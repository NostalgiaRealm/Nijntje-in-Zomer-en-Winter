
/* ==== TWinControl_msg_0114 @ 1050:4b3f ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0114(undefined4 * param_1, undefined4 param_2)
 * body: 1050:4b3f-1050:4b67
 */

void __stdcall16far TWinControl_msg_0114(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_1050_461e(param_2,*(int *)((int)param_2 + 6));
  if ((char)uVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


