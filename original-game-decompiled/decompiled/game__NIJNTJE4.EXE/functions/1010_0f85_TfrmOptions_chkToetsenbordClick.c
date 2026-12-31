
/* ==== TfrmOptions_chkToetsenbordClick @ 1010:0f85 ==== 
 * signature: undefined __stdcall16far TfrmOptions_chkToetsenbordClick(undefined4 param_1)
 * body: 1010:0f85-1010:1037
 */

void __stdcall16far TfrmOptions_chkToetsenbordClick(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1dc));
  if ((char)uVar1 == '\0') {
    FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),0);
    FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),'\x01');
  }
  else {
    FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),1);
  }
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1a0),(byte)uVar1);
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),(byte)uVar1);
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1a8),(byte)uVar1);
  return;
}


