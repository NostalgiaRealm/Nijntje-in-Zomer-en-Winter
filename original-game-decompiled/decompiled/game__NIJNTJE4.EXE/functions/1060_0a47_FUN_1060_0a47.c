
/* ==== FUN_1060_0a47 @ 1060:0a47 ==== 
 * signature: undefined __cdecl16far FUN_1060_0a47(undefined4 * param_1, int param_2, byte * param_3)
 * body: 1060:0a47-1060:0b5c
 */

void __cdecl16far FUN_1060_0a47(undefined4 *param_1,int param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  byte *pbVar3;
  byte local_156 [256];
  undefined4 local_56;
  undefined1 local_52;
  byte local_4e [64];
  undefined4 *local_e;
  undefined2 uStack_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1068_0a95(0x3f,param_3,(byte *)CONCAT22(unaff_SS,local_4e));
  local_8 = FINDRESOURCE();
  if (local_8 == 0) {
    pbVar3 = local_156;
    local_52 = 4;
    uVar1 = unaff_SS;
    local_56 = param_3;
    FUN_1068_0810(0,CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_56)),0xf009,
                  (byte *)CONCAT22(unaff_SS,pbVar3));
    puVar2 = (undefined4 *)FUN_1068_13a3(&UNK_1060_01ea,'\x01',(byte *)CONCAT22(uVar1,pbVar3));
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar2);
  }
  local_a = ACCESSRESOURCE();
  if (local_a == 0) {
    pbVar3 = local_156;
    local_52 = 4;
    local_56 = param_3;
    FUN_1068_0810(0,(undefined4 *)CONCAT22(unaff_SS,&local_56),0xf009,
                  (byte *)CONCAT22(unaff_SS,pbVar3));
    puVar2 = (undefined4 *)FUN_1068_13a3(&UNK_1060_01ea,'\x01',(byte *)CONCAT22(unaff_SS,pbVar3));
    FUN_1068_3041((undefined2 *)&DAT_1070_1068,puVar2);
  }
  DAT_1070_0c24 = (undefined4 *)&stack0xfe9e;
  puVar2 = (undefined4 *)FUN_1060_2345(&UNK_1060_0481,'\x01',local_a);
  uVar1 = (undefined2)((ulong)puVar2 >> 0x10);
  local_e = (undefined4 *)puVar2;
  DAT_1070_0c24 = (undefined4 *)&stack0xfe96;
  uStack_c = uVar1;
  local_6 = FUN_1060_22dd(local_e,uVar1,param_1,param_2);
  DAT_1070_0c24 = (undefined4 *)puVar2;
  local_4 = uVar1;
  FUN_1068_3953((undefined4 *)CONCAT22(uStack_c,local_e));
  return;
}


