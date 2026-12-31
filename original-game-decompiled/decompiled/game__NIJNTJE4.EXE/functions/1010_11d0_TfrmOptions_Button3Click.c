
/* ==== TfrmOptions_Button3Click @ 1010:11d0 ==== 
 * signature: undefined __stdcall16far TfrmOptions_Button3Click(undefined4 param_1)
 * body: 1010:11d0-1010:122d
 */

void __stdcall16far TfrmOptions_Button3Click(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1068_288e();
  uVar2 = *(undefined4 *)((int)param_1 + 0x17c);
  iVar1 = *(int *)((int)uVar2 + 0xee);
  if (iVar1 == 0) {
    FUN_1058_72c4(DAT_1070_107e,0x106811b3);
  }
  else if (iVar1 == 1) {
    FUN_1058_72c4(DAT_1070_107e,0x106811bf);
  }
  else if (iVar1 == 2) {
    FUN_1058_72c4(DAT_1070_107e,0x106811c8);
  }
  return;
}


