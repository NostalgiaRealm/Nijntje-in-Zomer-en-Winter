
/* ==== TfrmLees_Destroy @ 1058:2714 ==== 
 * signature: undefined __stdcall16far TfrmLees_Destroy(undefined4 * param_1, char param_2)
 * body: 1058:2714-1058:276a;1058:2781-1058:2800
 */

void __stdcall16far TfrmLees_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar6 = (undefined4 *)&DAT_1070_1060;
  FUN_1060_4bc7(param_1);
  if (*(char *)((int)puVar4 + 0xf2) != '\x01') {
    puVar6 = (undefined4 *)&DAT_1070_1058;
    FUN_1058_56b7(param_1);
  }
  if (*(int *)((int)puVar4 + 0x176) != 0) {
    uVar2 = DAT_1070_0c24;
    DAT_1070_0c24 = &stack0xfff6;
    (**(code **)(puVar4 + 0x5d))
              (puVar6,*(undefined2 *)(puVar4 + 0x5e),*(undefined2 *)((int)puVar4 + 0x17a),param_1);
    DAT_1070_0c24 = (undefined1 *)uVar2;
  }
  FUN_1058_4436(param_1,'\0');
  uVar3 = FUN_1050_64ad(param_1);
  if ((char)uVar3 != '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 100);
    (*(code *)*puVar1)();
  }
  FUN_1058_5bb5(DAT_1070_1082,(int)puVar4,iVar5);
  FUN_1068_3953((undefined4 *)puVar4[0x3e]);
  FUN_1068_3953((undefined4 *)puVar4[0x3f]);
  FUN_1068_3953((undefined4 *)puVar4[0x40]);
  TScrollingWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1068_39e3();
  }
  return;
}


