
/* ==== FUN_1058_324d @ 1058:324d ==== 
 * signature: int __stdcall16far FUN_1058_324d(undefined4 param_1)
 * body: 1058:324d-1058:32b2
 */

int __stdcall16far FUN_1058_324d(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(char *)((int)param_1 + 0xf2) == '\x02') && (*(int *)((int)param_1 + 0x10e) != 0)) {
    iVar1 = FUN_1058_5af2(DAT_1070_1082);
    if (iVar1 - 1U < 0x8000) {
      local_6 = 0;
      while( true ) {
        uVar3 = FUN_1058_5acd(DAT_1070_1082,local_6);
        if (*(char *)((int)uVar3 + 0xf2) == '\x01') {
          local_4 = local_4 + 1;
        }
        if (local_6 == iVar1 - 1U) break;
        local_6 = local_6 + 1;
      }
    }
  }
  return local_4;
}


