
/* ==== FUN_1060_42bb @ 1060:42bb ==== 
 * signature: undefined __stdcall16far FUN_1060_42bb(undefined4 param_1, undefined4 * param_2)
 * body: 1060:42bb-1060:438d
 */

void __stdcall16far FUN_1060_42bb(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puStack_18;
  undefined4 uVar8;
  uint local_4;
  
  puStack_18 = (undefined2 *)0x42cc;
  uVar8 = FUN_1068_3afa();
  puStack_18 = (undefined2 *)0x42d3;
  uVar8 = FUN_1010_3a0d(uVar8);
  iVar4 = *(int *)((int)uVar8 + 8);
  if (iVar4 < 1) {
    FUN_1060_43a1();
    return;
  }
  puVar7 = (undefined2 *)FUN_1068_25cc();
  uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
  puStack_18 = DAT_1070_0c24;
  DAT_1070_0c24 = &puStack_18;
  uVar8 = FUN_1068_3afa();
  FUN_1010_3b10(puVar7,uVar8);
  uVar3 = iVar4 - 1;
  if (uVar3 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar6 = (undefined2 *)puVar7 + local_4 * 2;
      puVar1 = (undefined2 *)*puVar6;
      uVar2 = puVar6[1];
      iVar4 = FUN_1010_3b76((undefined2 *)CONCAT22(uVar2,puVar1),param_2);
      if ((char)iVar4 != '\0') {
        FUN_1060_4819((int)param_1,(int)((ulong)param_1 >> 0x10),
                      (undefined2 *)CONCAT22(uVar2,puVar1));
      }
      if (local_4 == uVar3) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1070_0c24 = (undefined2 **)puStack_18;
  puStack_18 = (undefined2 *)puVar7;
  FUN_1068_25e6();
  return;
}


