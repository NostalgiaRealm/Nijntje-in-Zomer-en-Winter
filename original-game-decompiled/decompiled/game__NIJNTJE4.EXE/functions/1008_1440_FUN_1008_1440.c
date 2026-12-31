
/* ==== FUN_1008_1440 @ 1008:1440 ==== 
 * signature: undefined __stdcall16far FUN_1008_1440(undefined2 param_1, undefined2 param_2)
 * body: 1008:1440-1008:14ca
 */

void __stdcall16far FUN_1008_1440(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  FUN_1068_288e();
  FUN_1058_5e4e(DAT_1070_1082,-0xb);
  puVar2 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1000_1cb7,'\x01',param_1,param_2);
  if (DAT_1070_0f11 != '\0') {
    uVar1 = FUN_1050_626c(puVar2);
    SETSYSMODALWINDOW(0x1050,uVar1);
  }
  FUN_1058_5e4e(DAT_1070_1082,0);
  FUN_1058_5743(puVar2);
  FUN_1068_3953(puVar2);
  if (DAT_1070_0f11 != '\0') {
    uVar1 = FUN_1050_626c(DAT_1070_0d4e);
    SETSYSMODALWINDOW(0x1050,uVar1);
  }
  return;
}


