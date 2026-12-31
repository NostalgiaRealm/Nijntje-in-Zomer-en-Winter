
/* ==== TAboutBox1_FormCreate @ 1008:1a94 ==== 
 * signature: undefined __stdcall16far TAboutBox1_FormCreate(undefined4 * param_1)
 * body: 1008:1a94-1008:1aec
 */

void __stdcall16far TAboutBox1_FormCreate(undefined4 *param_1)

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
  
  uStack_6 = 0x1a9f;
  FUN_1068_288e();
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1020_2a3f(10,pbVar5);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1020_2a3f(4,pbVar4);
  FUN_1068_3483(pbVar4,pbVar5);
  FUN_1050_1d8c(param_1,pbVar5);
  uVar3 = (undefined2)((ulong)DAT_1070_107e >> 0x10);
  puVar2 = (undefined4 *)((undefined4 *)param_1)[0x3f];
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     *(undefined2 *)((int)DAT_1070_107e + 0x55),
                     *(undefined2 *)((int)DAT_1070_107e + 0x57));
  return;
}


