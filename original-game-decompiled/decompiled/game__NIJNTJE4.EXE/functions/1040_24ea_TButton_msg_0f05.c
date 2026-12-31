
/* ==== TButton_msg_0f05 @ 1040:24ea ==== 
 * signature: undefined __stdcall16far TButton_msg_0f05(undefined4 param_1, undefined4 param_2)
 * body: 1040:24ea-1040:2571
 */

void __stdcall16far TButton_msg_0f05(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iVar4 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((((*(int *)(iVar3 + 2) == 0xd) && (*(char *)(iVar4 + 0xdc) != '\0')) ||
      ((*(int *)(iVar3 + 2) == 0x1b && (*(char *)(iVar4 + 0xdb) != '\0')))) &&
     ((uVar1 = FUN_1058_1662(*(undefined2 *)(iVar3 + 4),*(uint *)(iVar3 + 6)), (char)uVar1 == '\0'
      && (uVar2 = FUN_1050_6177(iVar4,uVar2), (char)uVar2 != '\0')))) {
    FUN_1068_3a3e();
    *(undefined2 *)(iVar3 + 8) = 1;
    *(undefined2 *)(iVar3 + 10) = 0;
    return;
  }
  TWinControl_msg_0f05(param_1,param_2);
  return;
}


