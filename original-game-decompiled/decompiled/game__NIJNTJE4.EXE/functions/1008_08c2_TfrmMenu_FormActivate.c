
/* ==== TfrmMenu_FormActivate @ 1008:08c2 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormActivate(undefined4 * param_1)
 * body: 1008:08c2-1008:0968
 */

void __stdcall16far TfrmMenu_FormActivate(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  FUN_1068_288e();
  iVar1 = FUN_1038_1fee(2,9);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1038_2ec8(((undefined4 *)param_1)[0x68],iVar1);
  if (DAT_1070_0dba == '\0') {
    FUN_1050_1ed5(param_1,DAT_1070_01a6,DAT_1070_01a8);
  }
  else {
    puVar3 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar3);
    uVar2 = SELECTPALETTE(0x1048,0,(char)*(undefined2 *)((undefined4 *)param_1 + 0x6c));
    FUN_1050_1ed5(param_1,5,0x100);
    puVar3 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar3);
    SELECTPALETTE(0x1048,0,uVar2);
  }
  FUN_1008_1569(param_1);
  return;
}


