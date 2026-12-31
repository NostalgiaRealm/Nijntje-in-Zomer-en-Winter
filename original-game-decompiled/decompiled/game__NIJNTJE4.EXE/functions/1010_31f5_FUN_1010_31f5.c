
/* ==== FUN_1010_31f5 @ 1010:31f5 ==== 
 * signature: undefined __stdcall16far FUN_1010_31f5(undefined4 param_1, byte * param_2)
 * body: 1010:31f5-1010:335c
 */

void __stdcall16far FUN_1010_31f5(undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 *puVar11;
  undefined1 local_1fa [256];
  uint local_fa [64];
  undefined1 local_7a [2];
  int local_78;
  byte local_76 [32];
  int local_56;
  int local_54;
  byte local_52;
  byte abStack_51 [75];
  undefined2 uStack_6;
  
  uStack_6 = 0x3200;
  FUN_1068_288e();
  pbVar7 = (byte *)param_2;
  local_52 = *param_2;
  if (0x4e < local_52) {
    local_52 = 0x4f;
  }
  pbVar2 = abStack_51;
  for (uVar6 = (uint)local_52; pbVar7 = pbVar7 + 1, uVar6 != 0; uVar6 = uVar6 - 1) {
    pbVar1 = pbVar2;
    pbVar2 = pbVar2 + 1;
    *pbVar1 = *pbVar7;
  }
  cVar5 = FUN_1068_08e6((byte *)CONCAT22(unaff_SS,&local_52));
  if (cVar5 != '\0') {
    FUN_1068_29bf((byte *)CONCAT22(unaff_SS,&local_52),(uint *)CONCAT22(unaff_SS,local_fa));
    FUN_1068_2a03(0x24,(uint *)CONCAT22(unaff_SS,local_fa));
    FUN_1068_2852();
    local_54 = 0;
    local_56 = 1;
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    iVar8 = (int)param_1;
    *(undefined2 *)(iVar8 + 0xbd2) = 0;
    puVar11 = (undefined4 *)*(undefined4 *)(iVar8 + 0x8e);
    puVar3 = (undefined2 *)((int)*puVar11 + 0x30);
    (*(code *)*puVar3)();
    puVar4 = (undefined4 *)*(undefined4 *)(iVar8 + 0x8e);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x24);
    (*(code *)*puVar3)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar4,
                       (int)((ulong)puVar4 >> 0x10),0x31f2,(undefined2 *)&DAT_1070_1068,puVar11);
    while( true ) {
      FUN_1068_384e((uint *)CONCAT22(unaff_SS,local_fa));
      cVar5 = FUN_1068_2852();
      if (cVar5 != '\0') break;
      local_54 = local_54 + 1;
      FUN_1068_2aee((uint *)0x0,1,local_7a,unaff_SS,(uint *)CONCAT22(unaff_SS,local_fa));
      FUN_1068_2852();
      FUN_1010_3394(param_1,(undefined1 *)CONCAT22(unaff_SS,local_7a),local_54);
      while (local_56 < local_78) {
        local_56 = local_56 + 1;
        puVar11 = (undefined4 *)*(undefined4 *)(iVar8 + 0x8e);
        puVar3 = (undefined2 *)((int)*puVar11 + 0x24);
        (*(code *)*puVar3)(0x1010,(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10),0x31f2,0x1010)
        ;
      }
      pbVar1 = (byte *)*(undefined4 *)(iVar8 + 0x8e);
      uVar10 = (undefined2)((ulong)pbVar1 >> 0x10);
      pbVar7 = (byte *)pbVar1;
      puVar3 = (undefined2 *)((int)*(undefined4 *)pbVar1 + 0xc);
      (*(code *)*puVar3)(0x1010,pbVar7,uVar10,local_56 + -1,local_1fa);
      FUN_1068_3483((byte *)CONCAT22(unaff_SS,local_76),(byte *)CONCAT22(uVar10,pbVar7));
      FUN_1068_3483((byte *)0x106831f3,(byte *)CONCAT22(uVar10,pbVar7));
      puVar11 = (undefined4 *)*(undefined4 *)(iVar8 + 0x8e);
      puVar3 = (undefined2 *)((int)*puVar11 + 0x18);
      (*(code *)*puVar3)((undefined2 *)&DAT_1070_1068,(undefined4 *)puVar11,
                         (int)((ulong)puVar11 >> 0x10));
    }
    FUN_1068_2a84((uint *)CONCAT22(unaff_SS,local_fa));
    FUN_1068_2852();
    *(int *)(iVar8 + 0xbd2) = local_54;
  }
  return;
}


