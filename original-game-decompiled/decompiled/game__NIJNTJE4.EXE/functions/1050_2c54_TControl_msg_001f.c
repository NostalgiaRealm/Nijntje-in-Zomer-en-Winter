
/* ==== TControl_msg_001f @ 1050:2c54 ==== 
 * signature: uint __stdcall16far TControl_msg_001f(undefined4 * param_1)
 * body: 1050:2c54-1050:2ca0
 */

uint __stdcall16far TControl_msg_001f(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined1 extraout_AH;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = (int)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  cVar2 = FUN_1050_1f90((int)(undefined4 *)param_1,iVar4);
  uVar3 = CONCAT11(extraout_AH,cVar2);
  if (cVar2 != '\0') {
    uVar3 = FUN_1050_1fb3(param_1,'\0');
    if ((*(byte *)((undefined4 *)param_1 + 10) & 1) != 0) {
      uVar5 = FUN_1050_246e(param_1);
      uVar3 = (uint)uVar5;
    }
  }
  return uVar3;
}


