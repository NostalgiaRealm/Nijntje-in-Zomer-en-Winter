
/* ==== TTabbedNotebook_msg_0f06 @ 1018:27fb ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_msg_0f06(undefined4 * param_1, undefined4 param_2)
 * body: 1018:27fb-1018:28cf
 */

void __stdcall16far TTabbedNotebook_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined1 uVar9;
  byte local_10a [256];
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  local_8 = param_2;
  if ((*(int *)((int)puVar4 + 0xde) == 0 && *(int *)(puVar4 + 0x38) == 0) ||
     (local_a = *(int *)((int)*(undefined4 *)((int)puVar4 + 0xe2) + 8) + -1, local_a < 0)) {
LAB_1018_28bc:
    TWinControl_msg_0f06(param_1,param_2);
  }
  else {
    local_4 = 0;
    uVar2 = param_2;
    while( true ) {
      local_8._2_2_ = (undefined2)((ulong)uVar2 >> 0x10);
      local_8._0_2_ = (int)uVar2;
      uVar9 = (undefined1)*(undefined2 *)((int)local_8 + 2);
      pbVar7 = local_10a;
      uVar8 = unaff_SS;
      local_8 = uVar2;
      puVar6 = (undefined4 *)
               FUN_1060_0d9f((undefined4 *)*(undefined4 *)((int)puVar4 + 0xe2),local_4);
      FUN_1050_1d53(puVar6,(byte *)CONCAT22(uVar8,pbVar7));
      uVar3 = FUN_1058_16a6((byte *)CONCAT22(uVar8,pbVar7),uVar9);
      if ((char)uVar3 != '\0') break;
      if (local_4 == local_a) goto LAB_1018_28bc;
      local_4 = local_4 + 1;
      uVar2 = local_8;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)((undefined4 *)&DAT_1070_1058,puVar4,(char)((ulong)param_1 >> 0x10));
    uVar5 = FUN_1050_620b(param_1);
    uVar2 = local_8;
    if ((char)uVar5 != '\0') {
      FUN_1018_246f(param_1,local_4);
      FUN_1068_3a3e();
      uVar2 = local_8;
    }
    local_8._2_2_ = (undefined2)((ulong)uVar2 >> 0x10);
    local_8._0_2_ = (int)uVar2;
    *(undefined2 *)((int)local_8 + 8) = 1;
    *(undefined2 *)((int)local_8 + 10) = 0;
  }
  return;
}


