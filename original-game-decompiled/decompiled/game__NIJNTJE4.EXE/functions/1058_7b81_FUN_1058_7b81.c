
/* ==== FUN_1058_7b81 @ 1058:7b81 ==== 
 * signature: undefined __stdcall16far FUN_1058_7b81(void)
 * body: 1058:7b81-1058:7bd0
 */

void __stdcall16far FUN_1058_7b81(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_4;
  
  iVar1 = FUN_1058_5af2(DAT_1070_1082);
  if (iVar1 - 1U < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar2 = (undefined4 *)FUN_1058_5acd(DAT_1070_1082,local_4);
      FUN_1050_246e(puVar2);
      if (local_4 == iVar1 - 1U) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


