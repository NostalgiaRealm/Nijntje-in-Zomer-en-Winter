
/* ==== FUN_1058_32b3 @ 1058:32b3 ==== 
 * signature: undefined4 __stdcall16far FUN_1058_32b3(undefined4 param_1, int param_2)
 * body: 1058:32b3-1058:332b
 */

undefined4 __stdcall16far FUN_1058_32b3(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint local_8;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(char *)((int)param_1 + 0xf2) == '\x02') && (*(int *)((int)param_1 + 0x10e) != 0)) {
    iVar1 = FUN_1058_5af2(DAT_1070_1082);
    if (iVar1 - 1U < 0x8000) {
      local_8 = 0;
      while( true ) {
        uVar3 = FUN_1058_5acd(DAT_1070_1082,local_8);
        if ((*(char *)((int)uVar3 + 0xf2) == '\x01') && (param_2 = param_2 + -1, param_2 < 0)) {
          return uVar3;
        }
        if (local_8 == iVar1 - 1U) break;
        local_8 = local_8 + 1;
      }
    }
  }
  return 0;
}


