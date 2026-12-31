
/* ==== FUN_1058_2c54 @ 1058:2c54 ==== 
 * signature: uint __stdcall16far FUN_1058_2c54(undefined4 param_1)
 * body: 1058:2c54-1058:2c8a
 */

uint __stdcall16far FUN_1058_2c54(undefined4 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = FUN_1058_33ec(param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = uVar1 & 0xff00;
    if (*(char *)((int)param_1 + 0xed) == '\x02') {
      uVar1 = uVar1 + 1;
    }
    if ((char)uVar1 != *(char *)((int)param_1 + 0xe0)) {
      return CONCAT11((char)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}


