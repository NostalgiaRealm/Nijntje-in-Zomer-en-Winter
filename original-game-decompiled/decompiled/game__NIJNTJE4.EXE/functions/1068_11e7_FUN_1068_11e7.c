
/* ==== FUN_1068_11e7 @ 1068:11e7 ==== 
 * signature: undefined __stdcall16far FUN_1068_11e7(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1068:11e7-1068:13a2
 */

void __stdcall16far FUN_1068_11e7(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  byte local_2a0 [216];
  byte *local_1c8;
  undefined2 local_19e;
  undefined2 local_19c;
  char local_17a [256];
  undefined1 local_7a [64];
  byte local_3a [32];
  char local_1a [16];
  undefined2 local_a;
  undefined2 *local_8;
  undefined4 local_6;
  
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_2a0);
  FUN_1068_3ac1(*param_3,pbVar4);
  FUN_1068_341e(0x1f,(byte *)CONCAT22(unaff_SS,local_3a),pbVar4);
  local_19e = 0x24;
  local_19c = 0;
  iVar1 = GLOBALENTRYHANDLE((undefined2 *)&DAT_1070_1068,param_2,&local_19e);
  if (iVar1 == 0) {
    FUN_1068_113f();
  }
  GETMODULEFILENAME(0x13a0,0x100,local_17a,unaff_SS);
  pcVar3 = (char *)CONCAT22(unaff_SS,local_1a);
  pcVar2 = FUN_1068_0b72('\\',(char *)CONCAT22(unaff_SS,local_17a));
  FUN_1068_0a0a((char *)CONCAT22((int)((ulong)pcVar2 >> 0x10),(char *)pcVar2 + 1),pcVar3);
  local_6 = (byte *)CONCAT22(DAT_1070_0b1c,DAT_1070_0b1a);
  local_a = 0xb9e;
  local_8 = (undefined2 *)&DAT_1070_1070;
  iVar1 = FUN_1068_3c29(0x22,(undefined2 *)&DAT_1070_1068,param_3);
  if ((char)iVar1 != '\0') {
    local_6 = (byte *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_3 + 6),
                               *(byte **)((undefined4 *)param_3 + 1));
    if ((*local_6 != 0) && ((*(byte **)((undefined4 *)param_3 + 1))[*local_6] != 0x2e)) {
      local_a = 0xb9f;
      local_8 = (undefined2 *)&DAT_1070_1070;
    }
  }
  LOADSTRING((undefined2 *)&DAT_1070_1068,0x40,local_7a,unaff_SS,0xffa3);
  local_1c8 = local_3a;
  FUN_1068_0cce();
  LOADSTRING((undefined2 *)&DAT_1070_1068,0x40,local_7a,unaff_SS,0xffa4);
  MESSAGEBOX(0x13a0,0x1010,local_7a,unaff_SS,local_17a,unaff_SS);
  return;
}


