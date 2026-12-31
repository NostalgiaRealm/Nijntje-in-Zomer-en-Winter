
/* ==== TfrmLees_NijnText1MouseUp @ 1000:1b64 ==== 
 * signature: undefined __stdcall16far TfrmLees_NijnText1MouseUp(undefined4 param_1)
 * body: 1000:1b64-1000:1c96
 */

void __stdcall16far TfrmLees_NijnText1MouseUp(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  byte *pbVar5;
  byte local_306 [256];
  undefined4 *local_206;
  undefined2 uStack_204;
  byte local_202 [508];
  undefined2 uStack_6;
  
  uStack_6 = 0x1b6f;
  FUN_1068_288e();
  FUN_1020_2d00();
  if (((DAT_1070_0f28 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_0f23 == '\0')) {
    DAT_1070_0cc4 = 1000;
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_202);
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    FUN_1068_3404((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                   (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xbdd)),pbVar5);
    FUN_1068_3483((byte *)((long)&UINT_1068_1b4f + 1),pbVar5);
    FUN_1068_3483((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                   (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar5);
    FUN_1050_1d8c((undefined4 *)*(undefined4 *)(iVar3 + 0x19c),pbVar5);
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1068_3404((byte *)0x10700cc6,pbVar5);
    FUN_1068_3483((byte *)((long)&UINT_1068_1b51 + 1),pbVar5);
    FUN_1068_3483((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                   (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar5);
    FUN_1068_3483((byte *)&UINT_1068_1b5f,pbVar5);
    cVar2 = FUN_1068_08e6(pbVar5);
    if (cVar2 != '\0') {
      puVar1 = (undefined4 *)*(undefined4 *)(iVar3 + 0x180);
      uStack_204 = (undefined2)((ulong)puVar1 >> 0x10);
      local_206 = (undefined4 *)puVar1;
      FUN_1028_2022(puVar1);
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_306);
      FUN_1068_3404((byte *)0x10700cc6,pbVar5);
      FUN_1068_3483((byte *)((long)&UINT_1068_1b51 + 1),pbVar5);
      FUN_1068_3483((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                     (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar5);
      FUN_1068_3483((byte *)&UINT_1068_1b5f,pbVar5);
      FUN_1068_341e(0xff,(byte *)CONCAT22(uStack_204,(byte *)((int)local_206 + 0x1cb)),pbVar5);
      FUN_1028_1927((undefined4 *)CONCAT22(uStack_204,local_206));
      FUN_1028_1d3c((undefined4 *)CONCAT22(uStack_204,local_206));
    }
  }
  return;
}


