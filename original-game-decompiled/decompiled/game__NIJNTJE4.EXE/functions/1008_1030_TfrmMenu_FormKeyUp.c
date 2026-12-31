
/* ==== TfrmMenu_FormKeyUp @ 1008:1030 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormKeyUp(undefined4 * param_1, byte param_2, int * param_3)
 * body: 1008:1030-1008:11c5
 */

void __stdcall16far TfrmMenu_FormKeyUp(undefined4 *param_1,byte param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  FUN_1068_288e();
  if (((*param_3 == 0x70) && ((param_2 & 1) != 0)) && ((param_2 & 2) != 0)) {
    puVar3 = (undefined4 *)
             TForm_virtual_2c((undefined4 *)&UNK_1010_0022,'\x01',(undefined4 *)param_1,
                              param_1._2_2_);
    uVar2 = FUN_1050_626c(puVar3);
    SETSYSMODALWINDOW(0x50,uVar2);
    FUN_1068_3953(puVar3);
    FUN_1050_1c77((undefined4 *)((undefined4 *)DAT_1070_0d9e)[99],'\0');
    FUN_1058_5743(DAT_1070_0d9e);
    FUN_1008_0a50(param_1);
    if (DAT_1070_0f11 != '\0') {
      uVar2 = FUN_1050_626c(DAT_1070_0d4e);
      SETSYSMODALWINDOW(0x1050,uVar2);
    }
  }
  else if (DAT_1070_0f21 != '\x03') {
    if (DAT_1070_0f21 == '\0') {
      if (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0') {
        FUN_1008_14cb(param_1);
      }
    }
    else if (DAT_1070_0f21 == '\x01') {
      if ((*param_3 == 0x20) && (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0')) {
        FUN_1008_14cb(param_1);
      }
    }
    else if (DAT_1070_0f21 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        if (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0') {
          FUN_1008_14cb(param_1);
        }
      }
      else if (iVar1 == 0x25) {
        if (DAT_1070_0f23 != '\0') {
          DAT_1070_0d52 = DAT_1070_0d52 + -1;
        }
        if (DAT_1070_0d52 < 1) {
          DAT_1070_0d52 = 4;
        }
        FUN_1008_1569(param_1);
      }
      else if (iVar1 == 0x27) {
        if (DAT_1070_0f23 != '\0') {
          DAT_1070_0d52 = DAT_1070_0d52 + 1;
        }
        if (4 < DAT_1070_0d52) {
          DAT_1070_0d52 = 1;
        }
        FUN_1008_1569(param_1);
      }
      else if (((iVar1 != 0x26) && (iVar1 == 0x28)) && (DAT_1070_0f10 != '\0')) {
        FUN_1008_122c(param_1);
      }
    }
  }
  return;
}


