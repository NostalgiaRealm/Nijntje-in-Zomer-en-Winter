
/* ==== FUN_1060_398f @ 1060:398f ==== 
 * signature: undefined __cdecl16far FUN_1060_398f(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 1060:398f-1060:3b1d
 */

void __cdecl16far FUN_1060_398f(undefined4 param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined2 uVar10;
  undefined2 uStack_110;
  byte local_108 [254];
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uStack_110 = 0x399d;
  FUN_1060_3c1f(param_1);
  uStack_110 = DAT_1070_0c24;
  local_6 = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0 && param_3 == 0) {
    pbVar9 = local_108;
    DAT_1070_0c24 = (undefined4 *)&uStack_110;
    uVar10 = unaff_SS;
    FUN_1060_3c5d(param_1,(byte *)CONCAT22(unaff_SS,pbVar9));
    uVar6 = FUN_1060_07aa((byte *)CONCAT22(uVar10,pbVar9));
    puVar2 = (undefined2 *)((int)uVar6 + 0x2c);
    local_6 = (undefined4 *)(*(code *)*puVar2)((undefined1 *)&DAT_1070_1060,(int)uVar6);
    FUN_1060_3c5d(param_1,(byte *)CONCAT22(unaff_SS,local_108));
    puVar2 = (undefined2 *)((int)*local_6 + 0x1c);
    (*(code *)*puVar2)();
  }
  else {
    local_6 = (undefined4 *)CONCAT22(param_3,param_2);
    DAT_1070_0c24 = (undefined4 *)&uStack_110;
    FUN_1060_3c5d(param_1,(byte *)CONCAT22(unaff_SS,local_108));
    FUN_1060_3c5d(param_1,(byte *)CONCAT22(unaff_SS,local_108));
  }
  *(undefined2 *)(iVar3 + 0x12) = (undefined4 *)local_6;
  *(undefined2 *)(iVar3 + 0x14) = local_6._2_2_;
  uVar7 = FUN_1068_3924(0x272,(undefined1 *)&DAT_1070_1060,'\x01');
  *(undefined2 *)(iVar3 + 0x22) = (int)uVar7;
  *(undefined2 *)(iVar3 + 0x24) = (int)((ulong)uVar7 >> 0x10);
  DAT_1070_0c24 = (undefined4 *)&stack0xfee8;
  FUN_1060_0bfa((undefined4 *)*(undefined4 *)(iVar3 + 0x22),*(undefined2 *)(iVar3 + 0x12),
                *(undefined2 *)(iVar3 + 0x14));
  uVar10 = *(undefined2 *)(iVar3 + 0x14);
  *(undefined2 *)(iVar3 + 0x16) = *(undefined2 *)(iVar3 + 0x12);
  *(undefined2 *)(iVar3 + 0x18) = uVar10;
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar3 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 | 1;
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar3 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 | 2;
  puVar8 = (undefined4 *)*(undefined4 *)(iVar3 + 0x12);
  puVar4 = (undefined4 *)puVar8;
  puVar2 = (undefined2 *)((int)*puVar8 + 0x18);
  (*(code *)*puVar2)((undefined1 *)&DAT_1070_1060,puVar4,(int)((ulong)puVar8 >> 0x10),param_1);
  pbVar1 = (byte *)((int)*(undefined4 *)(iVar3 + 0x12) + 0x18);
  *pbVar1 = *pbVar1 & 0xfd;
  local_a = *(int *)((int)*(undefined4 *)(iVar3 + 0x22) + 8) - 1;
  if (local_a < 0x8000) {
    local_8 = 0;
    while( true ) {
      puVar8 = (undefined4 *)FUN_1060_0d9f((undefined4 *)*(undefined4 *)(iVar3 + 0x22),local_8);
      puVar2 = (undefined2 *)((int)*puVar8 + 0x10);
      (*(code *)*puVar2)((undefined1 *)&DAT_1070_1060,(undefined4 *)puVar8,
                         (int)((ulong)puVar8 >> 0x10));
      if (local_8 == local_a) break;
      local_8 = local_8 + 1;
    }
  }
  DAT_1070_0c24 = puVar4;
  FUN_1068_3953((undefined4 *)*(undefined4 *)(iVar3 + 0x22));
  *(undefined2 *)(iVar3 + 0x22) = 0;
  *(undefined2 *)(iVar3 + 0x24) = 0;
  return;
}


