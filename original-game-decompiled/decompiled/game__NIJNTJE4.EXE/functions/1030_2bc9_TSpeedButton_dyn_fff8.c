
/* ==== TSpeedButton_dyn_fff8 @ 1030:2bc9 ==== 
 * signature: undefined __stdcall16far TSpeedButton_dyn_fff8(undefined4 * param_1, int param_2, int param_3)
 * body: 1030:2bc9-1030:2c96
 */

void __stdcall16far TSpeedButton_dyn_fff8(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  TControl_dyn_fff8(param_1);
  if (*(char *)((int)puVar4 + 0x95) != '\0') {
    *(undefined1 *)((int)puVar4 + 0x95) = 0;
    if ((((param_3 < 0) || (iVar3 = FUN_1050_18a9(param_1), iVar3 <= param_3)) || (param_2 < 0)) ||
       (iVar3 = FUN_1050_18f4(param_1), iVar3 < param_2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    *(undefined1 *)(puVar4 + 0x27) = 0;
    uVar6 = (undefined1)((ulong)param_1 >> 0x10);
    if (*(int *)((int)puVar4 + 0x8e) == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      (*(code *)*puVar1)(0x1050,puVar4,uVar6);
    }
    else if (bVar2) {
      FUN_1030_2de2(param_1,*(char *)(puVar4 + 0x25) == '\0');
    }
    else {
      if (*(char *)(puVar4 + 0x25) != '\0') {
        *(undefined1 *)(puVar4 + 0x27) = 3;
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      (*(code *)*puVar1)(0x1050,puVar4,uVar6);
    }
    if (bVar2) {
      FUN_1068_3a3e();
    }
  }
  return;
}


