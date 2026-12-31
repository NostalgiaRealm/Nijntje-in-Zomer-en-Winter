
/* ==== TAboutBox_FormCreate @ 1000:3c0f ==== 
 * signature: undefined __stdcall16far TAboutBox_FormCreate(undefined4 * param_1)
 * body: 1000:3c0f-1000:3d63
 */

void __stdcall16far TAboutBox_FormCreate(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3c1a;
  FUN_1068_288e();
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(10,pbVar5);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1020_2a3f(4,pbVar4);
  FUN_1068_3483(pbVar4,pbVar5);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  FUN_1050_1d8c(param_1,pbVar5);
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[0x3f] + 8);
  (*(code *)*puVar1)();
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(4,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[0x60],pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(0xb,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[100],pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(0xc,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[99],pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(0xd,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[0x6b],pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(0xe,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[0x69],pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(0xf,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[0x61],pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(0x10,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[0x68],pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(0x18,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[0x6c],pbVar4);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(0x11,pbVar4);
  FUN_1050_1d8c((undefined4 *)puVar2[0x62],pbVar4);
  return;
}


