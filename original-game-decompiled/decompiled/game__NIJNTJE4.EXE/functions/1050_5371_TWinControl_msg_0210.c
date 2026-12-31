
/* ==== TWinControl_msg_0210 @ 1050:5371 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0210(undefined4 * param_1, undefined4 param_2)
 * body: 1050:5371-1050:53ab
 */

void __stdcall16far TWinControl_msg_0210(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (((*(int *)(iVar2 + 2) == 1) || (*(int *)(iVar2 + 2) == 2)) &&
     (uVar3 = FUN_1050_461e(param_2,*(int *)(iVar2 + 4)), (char)uVar3 != '\0')) {
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  return;
}


