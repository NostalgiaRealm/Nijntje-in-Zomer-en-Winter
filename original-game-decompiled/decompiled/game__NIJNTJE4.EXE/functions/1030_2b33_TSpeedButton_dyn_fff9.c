
/* ==== TSpeedButton_dyn_fff9 @ 1030:2b33 ==== 
 * signature: undefined __stdcall16far TSpeedButton_dyn_fff9(undefined4 * param_1, int param_2, int param_3)
 * body: 1030:2b33-1030:2bc8
 */

void __stdcall16far TSpeedButton_dyn_fff9(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  char local_3;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  TControl_dyn_fff9(param_1);
  if (*(char *)((int)puVar3 + 0x95) != '\0') {
    if (*(char *)(puVar3 + 0x25) == '\0') {
      local_3 = '\0';
    }
    else {
      local_3 = '\x03';
    }
    if (-1 < param_3) {
      iVar2 = FUN_1050_18a9(param_1);
      if ((param_3 < iVar2) && (-1 < param_2)) {
        iVar2 = FUN_1050_18f4(param_1);
        if (param_2 <= iVar2) {
          if (*(char *)(puVar3 + 0x25) == '\0') {
            local_3 = '\x02';
          }
          else {
            local_3 = '\x03';
          }
        }
      }
    }
    if (local_3 != *(char *)(puVar3 + 0x27)) {
      *(char *)(puVar3 + 0x27) = local_3;
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      (*(code *)*puVar1)(0x1050,param_1);
    }
  }
  return;
}


