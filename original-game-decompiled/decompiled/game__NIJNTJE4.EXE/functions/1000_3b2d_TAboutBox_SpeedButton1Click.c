
/* ==== TAboutBox_SpeedButton1Click @ 1000:3b2d ==== 
 * signature: undefined __stdcall16far TAboutBox_SpeedButton1Click(undefined2 param_1, undefined2 param_2)
 * body: 1000:3b2d-1000:3b9d
 */

void __stdcall16far TAboutBox_SpeedButton1Click(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  
  FUN_1068_288e();
  puVar5 = (undefined2 *)&DAT_1070_1068;
  puVar3 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1008_19b8,'\x01',param_1,param_2);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar4 = (undefined4 *)puVar3;
  if (DAT_1070_0f11 != '\0') {
    puVar5 = (undefined2 *)FUN_1050_626c(puVar3);
    SETSYSMODALWINDOW(0x1050,puVar5);
  }
  FUN_1058_5743(puVar3);
  if (DAT_1070_0f11 != '\0') {
    uVar1 = FUN_1050_626c(DAT_1070_0d54);
    SETSYSMODALWINDOW(0x1050,uVar1,puVar4,uVar2,puVar5);
  }
  FUN_1068_3953(puVar3);
  return;
}


