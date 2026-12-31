
/* ==== FUN_1008_2ba5 @ 1008:2ba5 ==== 
 * signature: undefined __stdcall16far FUN_1008_2ba5(undefined4 param_1, undefined1 param_2)
 * body: 1008:2ba5-1008:2d23
 */

void __stdcall16far FUN_1008_2ba5(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  byte *pbVar5;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2bb0;
  FUN_1068_288e();
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1008_1dfc(iVar2,uVar3,DAT_1070_0d6e,DAT_1070_0d5e,DAT_1070_0d5c,pbVar5);
  FUN_1020_05f8((undefined4 *)*(undefined4 *)(iVar2 + 0x184),pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1008_1dfc(iVar2,uVar3,DAT_1070_0d6f,DAT_1070_0d5e,DAT_1070_0d5c,pbVar5);
  FUN_1020_05f8((undefined4 *)*(undefined4 *)(iVar2 + 0x188),pbVar5);
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x184) + 200) = param_2;
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x188) + 200) = param_2;
  FUN_1020_06c4((undefined4 *)*(undefined4 *)(iVar2 + 0x184));
  FUN_1020_06c4((undefined4 *)*(undefined4 *)(iVar2 + 0x188));
  while( true ) {
    cVar1 = FUN_1020_26f3(*(undefined4 *)(iVar2 + 0x184));
    if (cVar1 == '\0') break;
    FUN_1058_6e05(DAT_1070_107e);
  }
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1008_1f25(iVar2,uVar3,DAT_1070_0d60,0x76,DAT_1070_0d5e,DAT_1070_0d5c,pbVar5);
  FUN_1068_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar2 + 0x17c) >> 0x10),
                                      (byte *)((int)*(undefined4 *)(iVar2 + 0x17c) + 0x1cb)),pbVar5)
  ;
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1068_0734();
  FUN_1068_3483((byte *)0x10682ba3,pbVar5);
  FUN_1068_3483((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar2 + 0x17c) >> 0x10),
                                 (byte *)((int)*(undefined4 *)(iVar2 + 0x17c) + 0x1cb)),pbVar5);
  FUN_1050_1d8c((undefined4 *)*(undefined4 *)(iVar2 + 0x18c),pbVar5);
  FUN_1028_1927((undefined4 *)*(undefined4 *)(iVar2 + 0x17c));
  uVar4 = FUN_1028_3183(*(undefined4 *)(iVar2 + 0x17c));
  if ((char)uVar4 == '\x02') {
    FUN_1028_2022((undefined4 *)*(undefined4 *)(iVar2 + 0x17c));
  }
  if (DAT_1070_0f20 != '\0') {
    FUN_1028_1d3c((undefined4 *)*(undefined4 *)(iVar2 + 0x17c));
  }
  return;
}


