
/* ==== TfrmOptions_chkMuisClick @ 1010:1038 ==== 
 * signature: undefined __stdcall16far TfrmOptions_chkMuisClick(undefined4 param_1)
 * body: 1010:1038-1010:1109
 */

void __stdcall16far TfrmOptions_chkMuisClick(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1e0));
  if ((char)uVar1 == '\0') {
    FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1dc),0);
    FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1dc),'\x01');
  }
  else {
    FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1dc),1);
  }
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1e0));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1bc),(byte)uVar1);
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1e0));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1c0),(byte)uVar1);
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1e0));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1d4),(byte)uVar1);
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1e0));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1b4),(byte)uVar1);
  return;
}


