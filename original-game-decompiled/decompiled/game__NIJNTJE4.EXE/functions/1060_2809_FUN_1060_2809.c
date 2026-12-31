
/* ==== FUN_1060_2809 @ 1060:2809 ==== 
 * signature: undefined __stdcall16far FUN_1060_2809(undefined4 param_1, int param_2, int param_3)
 * body: 1060:2809-1060:28e3
 */

void __stdcall16far FUN_1060_2809(undefined4 param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  byte *pbVar5;
  byte local_106 [256];
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((param_3 != *(int *)(iVar2 + 0xe)) || (param_2 != *(int *)(iVar2 + 0xc))) {
    if (param_2 == 0 && param_3 == 0) {
      FUN_1000_3fa7(*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6));
      *(undefined2 *)(iVar2 + 4) = 0;
      *(undefined2 *)(iVar2 + 6) = 0;
    }
    else {
      if (*(int *)(iVar2 + 0xc) == 0 && *(int *)(iVar2 + 0xe) == 0) {
        local_6 = FUN_1000_3f54(param_2,param_3,DAT_1070_0c66);
      }
      else {
        local_6 = FUN_1000_3f76(DAT_1070_0c66,param_2,param_3,*(undefined2 *)(iVar2 + 4),
                                *(undefined2 *)(iVar2 + 6));
      }
      lVar1 = local_6;
      if (local_6 == 0) {
        pbVar5 = (byte *)CONCAT22(unaff_SS,local_106);
        FUN_1068_07eb(0xf005,pbVar5);
        puVar4 = (undefined4 *)FUN_1068_13a3(&UNK_1060_00b1,'\x01',pbVar5);
        FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar4);
        lVar1 = local_6;
      }
      local_6._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
      local_6._0_2_ = (undefined2)lVar1;
      *(undefined2 *)(iVar2 + 4) = (undefined2)local_6;
      *(undefined2 *)(iVar2 + 6) = local_6._2_2_;
    }
    *(int *)(iVar2 + 0xc) = param_2;
    *(int *)(iVar2 + 0xe) = param_3;
  }
  return;
}


