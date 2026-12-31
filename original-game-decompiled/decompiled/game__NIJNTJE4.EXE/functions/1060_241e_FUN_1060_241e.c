
/* ==== FUN_1060_241e @ 1060:241e ==== 
 * signature: undefined4 __stdcall16far FUN_1060_241e(undefined4 param_1, char param_2, int param_3, byte * param_4)
 * body: 1060:241e-1060:24fb
 */

undefined4 __stdcall16far FUN_1060_241e(undefined4 param_1,char param_2,int param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined2 uStack_112;
  byte local_10a [256];
  byte *local_a;
  undefined1 local_6;
  undefined2 uVar4;
  
  if (param_2 != '\0') {
    FUN_1068_39b6();
  }
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  local_a = param_4;
  if (param_3 == -1) {
    iVar1 = FUN_1068_0889((byte *)param_4,uVar4);
    *(int *)(iVar2 + 4) = iVar1;
    if (*(int *)(iVar2 + 4) < 0) {
      pbVar6 = (byte *)CONCAT22(unaff_SS,local_10a);
      local_6 = 4;
      FUN_1068_0810(0,(byte **)CONCAT22(unaff_SS,&local_a),0xf001,pbVar6);
      puVar5 = (undefined4 *)FUN_1068_13a3("\rEFCreateError",'\x01',pbVar6);
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar5);
    }
  }
  else {
    iVar1 = FUN_1068_0861(param_3,(byte *)param_4,uVar4);
    *(int *)(iVar2 + 4) = iVar1;
    if (*(int *)(iVar2 + 4) < 0) {
      pbVar6 = (byte *)CONCAT22(unaff_SS,local_10a);
      local_6 = 4;
      FUN_1068_0810(0,(byte **)CONCAT22(unaff_SS,&local_a),0xf002,pbVar6);
      puVar5 = (undefined4 *)FUN_1068_13a3(&UNK_1060_010c,'\x01',pbVar6);
      FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar5);
    }
  }
  if (param_2 != '\0') {
    DAT_1070_0c24 = uStack_112;
  }
  return param_1;
}


