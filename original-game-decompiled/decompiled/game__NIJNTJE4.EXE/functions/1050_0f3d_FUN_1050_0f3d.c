
/* ==== FUN_1050_0f3d @ 1050:0f3d ==== 
 * signature: undefined __stdcall16near FUN_1050_0f3d(int param_1, int param_2)
 * body: 1050:0f3d-1050:0ff6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1050_0f3d(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 local_4;
  
  if (((DAT_1070_1078 != '\0') ||
      (uVar2 = DAT_1070_106e - param_1 >> 0xf, 4 < (int)((DAT_1070_106e - param_1 ^ uVar2) - uVar2))
      ) || (uVar2 = DAT_1070_1070 - param_2 >> 0xf,
           4 < (int)((DAT_1070_1070 - param_2 ^ uVar2) - uVar2))) {
    DAT_1070_1078 = '\x01';
    puVar3 = FUN_1050_0e92('\0',param_1,param_2);
    if (puVar3 != (undefined4 *)CONCAT22(DAT_1070_106c,DAT_1070_106a)) {
      FUN_1050_0e22();
      DAT_1070_1072 = param_1;
      DAT_1070_1074 = param_2;
      DAT_1070_106a = (undefined4 *)puVar3;
      DAT_1070_106c = (int)((ulong)puVar3 >> 0x10);
      FUN_1050_0e22();
    }
    DAT_1070_1072 = param_1;
    DAT_1070_1074 = param_2;
    local_4 = -0xd;
    uVar1 = FUN_1050_0e22();
    if ((char)uVar1 != '\0') {
      local_4 = *(int *)((int)_DAT_1070_1066 + 0x3e);
    }
    FUN_1058_5de3(DAT_1070_1082,local_4);
    SETCURSOR();
  }
  return;
}


