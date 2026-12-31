
/* ==== FUN_1008_124a @ 1008:124a ==== 
 * signature: undefined __stdcall16far FUN_1008_124a(undefined2 param_1, undefined2 param_2)
 * body: 1008:124a-1008:12fb
 */

void __stdcall16far FUN_1008_124a(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_106 [256];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x1255);
  FUN_1068_288e();
  FUN_1058_5e4e(DAT_1070_1082,-0xb);
  pbVar4 = local_106;
  FUN_1068_3404(&DAT_1070_0dbc,(byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1068_3483((byte *)0x10681244,(byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1068_341e(0x4f,(byte *)0x10700cc6,(byte *)CONCAT22(unaff_SS,pbVar4));
  puVar3 = (undefined4 *)TForm_virtual_2c((undefined4 *)0x10000107,'\x01',param_1,param_2);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  local_6 = (undefined4 *)puVar3;
  FUN_1058_5e4e(DAT_1070_1082,0);
  if (DAT_1070_0f11 != '\0') {
    uVar1 = FUN_1050_626c((undefined4 *)CONCAT22(uVar2,local_6));
    SETSYSMODALWINDOW(0x1050,uVar1);
  }
  FUN_1058_5743((undefined4 *)CONCAT22(uVar2,local_6));
  FUN_1068_3953((undefined4 *)CONCAT22(uVar2,local_6));
  if (DAT_1070_0f11 != '\0') {
    uVar2 = FUN_1050_626c(DAT_1070_0d4e);
    SETSYSMODALWINDOW(0x1050,uVar2);
  }
  return;
}


