
/* ==== TWinControl_msg_002d @ 1050:4bc1 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_002d(undefined4 * param_1, undefined4 param_2)
 * body: 1050:4bc1-1050:4bf0
 */

void __stdcall16far TWinControl_msg_002d(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar2 = *(undefined4 *)((int)param_2 + 4);
  uVar3 = FUN_1050_461e(param_2,*(int *)((int)uVar2 + 2));
  if ((char)uVar3 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  return;
}


