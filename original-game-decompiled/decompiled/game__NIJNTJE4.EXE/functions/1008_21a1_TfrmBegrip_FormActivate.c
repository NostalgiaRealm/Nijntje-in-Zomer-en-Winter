
/* ==== TfrmBegrip_FormActivate @ 1008:21a1 ==== 
 * signature: undefined2 __stdcall16far TfrmBegrip_FormActivate(undefined4 * param_1)
 * body: 1008:21a1-1008:2224
 */

undefined2 __stdcall16far TfrmBegrip_FormActivate(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_1068_288e();
  if (DAT_1070_0dba == '\0') {
    uVar3 = FUN_1050_1ed5(param_1,DAT_1070_01aa,DAT_1070_01ac);
    uVar1 = (undefined2)uVar3;
  }
  else {
    puVar2 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar2);
    uVar1 = SELECTPALETTE(0x1048,0,*(undefined2 *)((undefined4 *)param_1 + 0x68));
    FUN_1050_1ed5(param_1,4,0x100);
    puVar2 = (undefined4 *)FUN_1058_332c(param_1);
    FUN_1048_2058(puVar2);
    uVar1 = SELECTPALETTE(0x1048,0,uVar1);
  }
  return uVar1;
}


