
/* ==== FUN_1010_07fd @ 1010:07fd ==== 
 * signature: undefined __stdcall16far FUN_1010_07fd(undefined4 param_1)
 * body: 1010:07fd-1010:0b7a
 */

void __stdcall16far FUN_1010_07fd(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  
  FUN_1068_288e();
  uVar4 = FUN_1010_23de(&UNK_1010_23d5,'\x01',(byte *)0x10680761);
  DAT_1070_0da2._2_2_ = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1070_0da2._0_2_ = (undefined2)uVar4;
  uVar1 = FUN_1010_26c0(uVar4,'\x01',&UNK_1010_0776,&UNK_1010_076d);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x188),(char)uVar1);
  uVar1 = FUN_1010_26c0(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),'\x01',
                        &UNK_1040_077e,&UNK_1040_076d);
  FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 500),(char)uVar1);
  uVar1 = FUN_1010_26c0(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),'\0',&UNK_1040_078a,
                        &UNK_1040_076d);
  FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1);
  uVar5 = FUN_1010_25cf(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),0,0,&UNK_1040_0792,
                        &UNK_1040_076d);
  FUN_1010_17f3((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(int)uVar5);
  uVar1 = FUN_1010_26c0(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),'\x01',
                        &UNK_1010_07a2,&UNK_1010_076d);
  FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x198),(char)uVar1);
  uVar5 = FUN_1010_25cf(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),1,0,&UNK_1040_07b8,
                        &UNK_1040_07a9);
  if ((int)uVar5 == 3) {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1f0),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1ec),'\x01');
  }
  else {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1e8),'\x01');
  }
  uVar1 = FUN_1010_26c0(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),'\x01',
                        &UNK_1040_07cb,&UNK_1040_07bf);
  FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1dc),(char)uVar1);
  uVar5 = FUN_1010_25cf(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),2,0,&UNK_1040_07cf,
                        &UNK_1040_07bf);
  if ((int)uVar5 == 3) {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1a8),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),'\x01');
  }
  else {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1a0),'\x01');
  }
  uVar1 = FUN_1010_26c0(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),'\x01',
                        &UNK_1040_07de,&UNK_1040_07d9);
  FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1b4),(char)uVar1);
  uVar1 = FUN_1010_26c0(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),'\x01',
                        &UNK_1040_07cb,&UNK_1040_07d9);
  FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),(char)uVar1);
  uVar5 = FUN_1010_25cf(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),1,0,&UNK_1040_07ea,
                        &UNK_1040_07d9);
  if ((int)uVar5 == 3) {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1cc),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1c0),'\x01');
  }
  else {
    FUN_1040_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1bc),'\x01');
  }
  uVar1 = FUN_1010_26c0(CONCAT22(DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2),'\x01',
                        &UNK_1040_07f1,&UNK_1040_07d9);
  FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1d4),(char)uVar1);
  FUN_1068_3953((undefined4 *)
                CONCAT13((char)((uint)DAT_1070_0da2._2_2_ >> 8),
                         CONCAT12((char)DAT_1070_0da2._2_2_,(undefined2)DAT_1070_0da2)));
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1dc));
  if (((char)uVar1 == '\0') &&
     (uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 0x1e0)), (char)uVar1 == '\0')) {
    FUN_1040_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),'\x01');
    FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),1);
  }
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 500));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1 == '\0');
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 500));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(char)uVar1 == '\0');
  uVar1 = FUN_1040_2724(*(undefined4 *)(iVar2 + 500));
  FUN_1050_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1c8),(char)uVar1 == '\0');
  TfrmOptions_chkToetsenbordClick(param_1);
  TfrmOptions_chkMuisClick(param_1);
  return;
}


