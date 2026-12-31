
/* ==== TGrouper_Destroy @ 1050:2eaf ==== 
 * signature: undefined __stdcall16far TGrouper_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:2eaf-1050:2f79
 */

void __stdcall16far TGrouper_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar4 = (undefined1 *)&DAT_1070_1060;
  FUN_1060_4bc7(param_1);
  if (*(int *)((int)puVar2 + 0x1a) != 0 || *(int *)(puVar2 + 7) != 0) {
    puVar4 = (undefined1 *)0x1050;
    FUN_1050_3705(puVar2,uVar3,'\x01');
  }
  if (*(int *)((int)puVar2 + 0xa2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 100);
    (*(code *)*puVar1)(puVar4,puVar2,(char)((ulong)param_1 >> 0x10));
  }
  local_4 = FUN_1050_39b0(param_1);
  while (local_4 != 0) {
    local_4 = local_4 + -1;
    puVar5 = (undefined4 *)FUN_1050_3942(param_1,local_4);
    FUN_1050_37a9(param_1,puVar5);
    puVar1 = (undefined2 *)((int)*puVar5 + -4);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10),1);
  }
  FUN_1068_3953((undefined4 *)*(undefined4 *)((int)puVar2 + 0x9e));
  if (*(int *)((int)puVar2 + 0x8a) != 0 || *(int *)(puVar2 + 0x23) != 0) {
    FUN_1058_150c(*(int *)((int)puVar2 + 0x8a),*(int *)(puVar2 + 0x23));
  }
  TControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


