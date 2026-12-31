
/* ==== TfrmLees_FormPaint @ 1000:0840 ==== 
 * signature: undefined2 __stdcall16far TfrmLees_FormPaint(undefined4 * param_1)
 * body: 1000:0840-1000:0950
 */

undefined2 __stdcall16far TfrmLees_FormPaint(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  FUN_1068_288e();
  puVar5 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_0dba == '\0') {
    uVar7 = FUN_1050_1ed5(param_1,DAT_1070_01ae,DAT_1070_01b0);
    uVar4 = (undefined2)uVar7;
  }
  else {
    puVar6 = (undefined4 *)FUN_1058_332c(param_1);
    uVar1 = FUN_1048_2058(puVar6);
    uVar2 = SELECTPALETTE(0x1048,0,*(undefined2 *)(puVar5 + 0x6a));
    puVar6 = (undefined4 *)FUN_1058_332c(param_1);
    uVar3 = FUN_1048_2058(puVar6);
    REALIZEPALETTE(0x1048,uVar3,uVar1);
    uVar1 = CREATESOLIDBRUSH(0x13a0,0);
    puVar6 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar6);
    SELECTOBJECT(0x1048,uVar1);
    puVar6 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar6);
    RECTANGLE(0x1048,*(undefined2 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x22),0,0);
    puVar6 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar6);
    SELECTOBJECT();
    DELETEOBJECT();
    puVar6 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar6);
    uVar4 = SELECTPALETTE(0x1048,0,uVar2);
  }
  return uVar4;
}


