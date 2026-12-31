
/* ==== FUN_1058_1662 @ 1058:1662 ==== 
 * signature: undefined2 __stdcall16far FUN_1058_1662(undefined2 param_1, uint param_2)
 * body: 1058:1662-1058:16a3
 */

undefined2 __stdcall16far FUN_1058_1662(undefined2 param_1,uint param_2)

{
  int iVar1;
  byte local_3;
  
  iVar1 = GETKEYSTATE();
  local_3 = iVar1 < 0;
  iVar1 = GETKEYSTATE(0x13a0,0x11);
  if (iVar1 < 0) {
    local_3 = local_3 | 4;
  }
  if ((param_2 & 0x2000) != 0) {
    local_3 = local_3 | 2;
  }
  return CONCAT11((char)((param_2 & 0x2000) >> 8),local_3);
}


