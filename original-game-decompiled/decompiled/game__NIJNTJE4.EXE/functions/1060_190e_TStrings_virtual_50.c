
/* ==== TStrings_virtual_50 @ 1060:190e ==== 
 * signature: undefined __stdcall16near TStrings_virtual_50(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1060:190e-1060:19d9
 */

void TStrings_virtual_50(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uStack_116;
  undefined1 *puStack_114;
  byte local_10e [256];
  uint local_e;
  byte *local_c;
  byte *local_8;
  uint local_4;
  
  puVar3 = (undefined2 *)&DAT_1070_1068;
  puStack_114 = (undefined1 *)0x191a;
  local_8 = (byte *)FUN_1068_25cc();
  uStack_116 = DAT_1070_0c24;
  puVar1 = (undefined2 *)((int)*param_2 + 0x10);
  DAT_1070_0c24 = (undefined4 *)&uStack_116;
  puStack_114 = &stack0xfffe;
  local_c = local_8;
  iVar2 = (*(code *)*puVar1)();
  local_e = iVar2 - 1;
  pbVar4 = local_c;
  if (local_e < 0x8000) {
    local_4 = 0;
    while( true ) {
      local_c._0_2_ = (byte *)pbVar4;
      if (0xeff < (uint)((int)(byte *)local_c - (int)(byte *)local_8)) {
        iVar2 = (int)(byte *)local_c - (int)(byte *)local_8;
        puVar3 = (undefined2 *)&DAT_1070_1060;
        local_c = pbVar4;
        FUN_1060_2281(param_3,iVar2,0);
        pbVar4 = local_8;
      }
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_10e);
      puVar1 = (undefined2 *)((int)*param_2 + 0xc);
      local_c = pbVar4;
      (*(code *)*puVar1)(puVar3,param_2);
      pbVar4 = FUN_1060_11fa(pbVar5,pbVar4);
      if (local_4 == local_e) break;
      local_4 = local_4 + 1;
    }
  }
  local_c._0_2_ = (byte *)pbVar4;
  iVar2 = (int)(byte *)local_c - (int)(byte *)local_8;
  local_c = pbVar4;
  FUN_1060_2281(param_3,iVar2,0);
  puStack_114 = (undefined1 *)&DAT_1070_1060;
  uStack_116 = 0x19e9;
  DAT_1070_0c24 = (undefined4 *)param_2;
  FUN_1068_25e6();
  return;
}


