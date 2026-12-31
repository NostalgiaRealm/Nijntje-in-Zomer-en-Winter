
/* ==== FUN_1060_070a @ 1060:070a ==== 
 * signature: ulong __stdcall16far FUN_1060_070a(byte * param_1)
 * body: 1060:070a-1060:07a9
 */

ulong __stdcall16far FUN_1060_070a(byte *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar3;
  undefined2 uVar4;
  byte local_10a [256];
  uint local_a;
  uint local_8;
  ulong local_6;
  
  local_a = *(int *)((undefined4 *)DAT_1070_0b06 + 2) - 1;
  if (local_a < 0x8000) {
    local_8 = 0;
    while( true ) {
      local_6 = FUN_1060_0d9f(DAT_1070_0b06,local_8);
      pbVar3 = local_10a;
      uVar4 = unaff_SS;
      FUN_1068_3ac1(local_6,(byte *)CONCAT22(unaff_SS,pbVar3));
      unaff_CS = (undefined2 *)&DAT_1070_1068;
      iVar2 = FUN_1068_0627(param_1,(byte *)CONCAT22(uVar4,pbVar3));
      if (iVar2 == 0) break;
      if (local_8 == local_a) goto LAB_1060_0765;
      local_8 = local_8 + 1;
    }
  }
  else {
LAB_1060_0765:
    puVar1 = (undefined2 *)((int)*DAT_1070_0b0a + 0x40);
    local_8 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)DAT_1070_0b0a,
                                 (int)((ulong)DAT_1070_0b0a >> 0x10),param_1);
    if ((int)local_8 < 0) {
      local_6 = 0;
    }
    else {
      puVar1 = (undefined2 *)((int)*DAT_1070_0b0a + 0x14);
      local_6 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)DAT_1070_0b0a,
                                   (int)((ulong)DAT_1070_0b0a >> 0x10),local_8);
    }
  }
  return local_6;
}


