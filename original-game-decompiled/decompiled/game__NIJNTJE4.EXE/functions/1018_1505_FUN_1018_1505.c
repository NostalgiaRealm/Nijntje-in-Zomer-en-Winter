
/* ==== FUN_1018_1505 @ 1018:1505 ==== 
 * signature: undefined __stdcall16far FUN_1018_1505(undefined4 * param_1, undefined2 param_2, undefined1 * param_3)
 * body: 1018:1505-1018:1644
 */

void __stdcall16far FUN_1018_1505(undefined4 *param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  byte local_212 [256];
  byte local_112 [256];
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  puVar7 = local_a;
  puVar6 = (undefined1 *)param_3;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  puVar3 = (undefined2 *)((int)*param_1 + 0x34);
  puVar14 = param_1;
  (*(code *)*puVar3)();
  FUN_1068_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_12),(undefined1 *)puVar14);
  INFLATERECT((undefined2 *)&DAT_1070_1068,0xfffd,0xfffc,local_12);
  if (*(char *)((int)puVar8 + 0x8e) == '\0') {
    FUN_1068_3c47(0x1ed,0x1018,
                  CONCAT22(*(undefined2 *)(puVar8 + 7),*(undefined2 *)((int)puVar8 + 0x1a)));
    FUN_1048_1f43(*(undefined4 *)((int)puVar8 + 0x8a));
  }
  else {
    FUN_1068_3c47(0x1ed,0x1018,
                  CONCAT22(*(undefined2 *)(puVar8 + 7),*(undefined2 *)((int)puVar8 + 0x1a)));
    FUN_1048_1f43(*(undefined4 *)((int)puVar8 + 0x8a));
  }
  if (*(char *)((int)puVar8 + 0x2a) == '\0') {
    FUN_1048_0fdf(*(undefined4 *)((int)*(undefined4 *)((int)puVar8 + 0x8a) + 7),-0x12,-1);
  }
  uVar4 = *(undefined4 *)((int)*(undefined4 *)((int)puVar8 + 0x8a) + 7);
  uVar10 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar5 = (int)uVar4;
  FUN_1048_13ac(*(undefined4 *)((int)*(undefined4 *)((int)puVar8 + 0x8a) + 0xb),
                *(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12));
  pbVar12 = local_112;
  pbVar11 = local_212;
  uVar10 = unaff_SS;
  uVar13 = unaff_SS;
  FUN_1050_1d53(param_1,(byte *)CONCAT22(unaff_SS,pbVar11));
  FUN_1068_0a77((byte *)CONCAT22(uVar10,pbVar11),(byte *)CONCAT22(uVar13,pbVar12));
  FUN_1048_2058((undefined4 *)*(undefined4 *)((int)puVar8 + 0x8a));
  DRAWTEXT(0x1048,0x21,local_12,unaff_SS,0xffff,local_112,unaff_SS);
  return;
}


