
/* ==== TfrmBegrip_FormPaint @ 1008:2225 ==== 
 * signature: undefined __stdcall16far TfrmBegrip_FormPaint(undefined4 * param_1)
 * body: 1008:2225-1008:2377
 */

void __stdcall16far TfrmBegrip_FormPaint(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  
  FUN_1068_288e();
  puVar2 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_0dba == '\0') {
    FUN_1050_1ed5(param_1,DAT_1070_01aa,DAT_1070_01ac);
    iVar6 = DAT_1070_01aa;
    iVar8 = DAT_1070_01ac;
    uVar3 = FUN_1058_332c(param_1);
    FUN_1048_1656(*(undefined4 *)((int)uVar3 + 0xf),iVar6,iVar8);
    uVar9 = 0;
    uVar7 = 0;
    uVar1 = *(undefined2 *)((int)puVar2 + 0x22);
    uVar5 = *(undefined2 *)(puVar2 + 9);
    puVar4 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_1db1(puVar4,uVar5,uVar1,uVar7,uVar9);
  }
  else {
    puVar4 = (undefined4 *)FUN_1058_332c(param_1);
    uVar1 = FUN_1048_2058(puVar4);
    uVar7 = SELECTPALETTE(0x1048,0,*(undefined2 *)(puVar2 + 0x68));
    puVar4 = (undefined4 *)FUN_1058_332c(param_1);
    uVar9 = FUN_1048_2058(puVar4);
    REALIZEPALETTE(0x1048,uVar9,uVar1);
    uVar1 = CREATESOLIDBRUSH(0x13a0,4);
    puVar4 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar4);
    SELECTOBJECT(0x1048,uVar1);
    puVar4 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar4);
    RECTANGLE(0x1048,*(undefined2 *)(puVar2 + 9),*(undefined2 *)((int)puVar2 + 0x22),0,0);
    puVar4 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar4);
    SELECTOBJECT();
    DELETEOBJECT();
    puVar4 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar4);
    SELECTPALETTE(0x1048,0,uVar7);
  }
  return;
}


