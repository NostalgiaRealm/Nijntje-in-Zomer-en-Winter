
/* ==== TRadioButton_msg_0f06 @ 1040:2c15 ==== 
 * signature: undefined __stdcall16far TRadioButton_msg_0f06(undefined4 * param_1, undefined4 param_2)
 * body: 1040:2c15-1040:2c80
 */

void __stdcall16far TRadioButton_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined1 uVar5;
  byte local_106 [256];
  undefined4 local_6;
  
  uVar5 = (undefined1)*(undefined2 *)((int)param_2 + 2);
  pbVar4 = local_106;
  local_6 = param_2;
  FUN_1050_1d53(param_1,(byte *)CONCAT22(unaff_SS,pbVar4));
  uVar2 = FUN_1058_16a6((byte *)CONCAT22(unaff_SS,pbVar4),uVar5);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_1050_6177((int)(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
    if ((char)uVar3 != '\0') {
      puVar1 = (undefined2 *)((int)*param_1 + 0x78);
      (*(code *)*puVar1)(0x1050,(undefined4 *)param_1,(char)((ulong)param_1 >> 0x10));
      *(undefined2 *)((int)local_6 + 8) = 1;
      *(undefined2 *)((int)local_6 + 10) = 0;
      return;
    }
  }
  TWinControl_msg_0f06(param_1,param_2);
  return;
}


