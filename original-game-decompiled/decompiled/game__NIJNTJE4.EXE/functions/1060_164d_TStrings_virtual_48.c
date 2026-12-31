
/* ==== TStrings_virtual_48 @ 1060:164d ==== 
 * signature: undefined __stdcall16near TStrings_virtual_48(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1060:164d-1060:17ce
 */

void TStrings_virtual_48(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined1 *puStack_224;
  undefined2 *puStack_222;
  undefined1 *puStack_220;
  undefined2 *puStack_21e;
  undefined2 uStack_21c;
  byte local_214 [256];
  undefined1 local_114 [256];
  undefined4 local_14;
  byte *local_10;
  undefined2 local_e;
  byte *local_c;
  undefined4 local_8;
  int local_4;
  
  uStack_21c = 0x165b;
  FUN_1060_1394(param_2);
  uStack_21c = DAT_1070_0c24;
  puStack_21e = (undefined2 *)0x1000;
  puStack_220 = (undefined1 *)&DAT_1070_1060;
  puVar3 = (undefined2 *)&DAT_1070_1068;
  puStack_222 = (undefined2 *)0x1671;
  DAT_1070_0c24 = (undefined1 **)&uStack_21c;
  local_8 = (byte *)FUN_1068_25cc();
  puStack_21e = (undefined2 *)&DAT_1070_1068;
  puStack_220 = (undefined1 *)0x1641;
  puStack_224 = (undefined1 *)DAT_1070_0c24;
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  DAT_1070_0c24 = &puStack_224;
  puStack_222 = (undefined2 *)&stack0xfffe;
  puVar6 = param_2;
  (*(code *)*puVar1)();
  local_10 = (byte *)local_8 + 0x1000;
  local_e = local_8._2_2_;
  local_14 = (byte *)CONCAT22(local_8._2_2_,local_10);
  do {
    local_4 = (int)local_10 - (int)(byte *)local_14;
    pbVar5 = local_8;
    if (local_4 != 0) {
      puVar3 = (undefined2 *)&DAT_1070_1068;
      FUN_1068_38a8(local_4,local_8,local_14);
      pbVar5 = local_8;
    }
    local_8._2_2_ = (undefined2)((ulong)pbVar5 >> 0x10);
    local_8._0_2_ = (byte *)pbVar5;
    local_14._0_2_ = (byte *)local_8 + local_4;
    local_14._2_2_ = local_8._2_2_;
    iVar2 = (*(code *)*(undefined2 *)(undefined2 *)*param_3)
                      (puVar3,param_3,(int)local_10 - (int)(byte *)local_14,0,(byte *)local_14,
                       local_8._2_2_,puVar6);
    local_8 = pbVar5;
    local_14._0_2_ = (byte *)local_14 + iVar2;
    if ((byte *)local_14 < local_10) {
      *local_14 = 0x1a;
      pbVar5 = local_8;
    }
    else {
      puVar3 = (undefined2 *)&DAT_1070_1060;
      local_14 = (byte *)FUN_1060_0b87(CONCAT13((char)((uint)local_14._2_2_ >> 8),
                                                CONCAT12((char)local_14._2_2_,(byte *)local_14)),
                                       (char *)(byte *)local_8,local_8._2_2_);
      pbVar5 = local_8;
      if (local_8 == local_14) {
        pbVar5 = (byte *)CONCAT22(unaff_SS,local_214);
        FUN_1068_07eb(0xf013,pbVar5);
        puVar4 = (undefined4 *)FUN_1068_13a3(&UNK_1060_00b1,'\x01',pbVar5);
        puVar3 = (undefined2 *)&DAT_1070_1068;
        FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar4);
        pbVar5 = local_8;
      }
    }
    while( true ) {
      local_c = pbVar5;
      if (((byte *)local_14 <= (byte *)local_c) || (*local_c == 0x1a)) break;
      local_c = FUN_1060_11ba(0xff,(undefined1 *)
                                   CONCAT13((char)((uint)unaff_SS >> 8),
                                            CONCAT12((char)unaff_SS,local_114)),local_c);
      puVar1 = (undefined2 *)((int)*param_2 + 0x24);
      (*(code *)*puVar1)(puVar3,(undefined4 *)param_2,(char)((ulong)param_2 >> 0x10));
      pbVar5 = local_c;
    }
  } while ((local_10 <= (byte *)local_c) || (*local_c != 0x1a));
  puStack_224 = (undefined1 *)0x17de;
  DAT_1070_0c24 = (undefined1 **)(undefined4 *)puVar6;
  puStack_222 = puVar3;
  FUN_1068_25e6();
  return;
}


