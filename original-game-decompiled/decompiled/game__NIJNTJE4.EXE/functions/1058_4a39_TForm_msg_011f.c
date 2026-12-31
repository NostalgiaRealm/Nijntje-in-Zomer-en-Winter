
/* ==== TForm_msg_011f @ 1058:4a39 ==== 
 * signature: undefined __stdcall16far TForm_msg_011f(undefined4 param_1, undefined4 param_2)
 * body: 1058:4a39-1058:4b00
 */

void __stdcall16far TForm_msg_011f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_20c [256];
  byte local_10c [256];
  undefined4 local_c;
  undefined1 local_7;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x100) != 0 || *(int *)(iVar1 + 0x102) != 0) {
    local_c = param_2;
    uVar3 = FUN_1038_3482(*(undefined4 *)(iVar1 + 0x100));
    *(undefined2 *)(iVar1 + 0x10a) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x10c) = (int)((ulong)uVar3 >> 0x10);
    local_7 = (*(uint *)((int)local_c + 4) & 0x10) != 0;
    local_6 = FUN_1038_343b(*(undefined4 *)(iVar1 + 0x100));
    if ((int)local_6 == 0 && (int)((ulong)local_6 >> 0x10) == 0) {
      FUN_1058_7bff(DAT_1070_107e,(byte *)0x10384a38);
    }
    else {
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_20c);
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_10c);
      FUN_1038_2c28(local_6,pbVar4);
      FUN_1050_0d08(pbVar4,pbVar5);
      FUN_1058_7bff(DAT_1070_107e,pbVar5);
    }
  }
  return;
}


