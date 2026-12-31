
/* ==== FUN_1058_6c06 @ 1058:6c06 ==== 
 * signature: undefined2 __stdcall16far FUN_1058_6c06(undefined4 param_1, undefined4 param_2)
 * body: 1058:6c06-1058:6c6a
 */

undefined2 __stdcall16far FUN_1058_6c06(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined1 local_3;
  
  local_3 = false;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = *(uint *)(iVar2 + 0x20) | *(uint *)(iVar2 + 0x22);
  if ((((uVar1 != 0) && (*(char *)((int)*(undefined4 *)(iVar2 + 0x20) + 0xf2) == '\x02')) &&
      (uVar3 = (undefined2)((ulong)DAT_1070_1082 >> 0x10), iVar2 = (int)DAT_1070_1082,
      uVar1 = *(uint *)(iVar2 + 0x30) | *(uint *)(iVar2 + 0x32), uVar1 != 0)) &&
     (*(char *)((int)*(undefined4 *)(iVar2 + 0x30) + 0xf2) == '\x01')) {
    iVar2 = TRANSLATEMDISYSACCEL(unaff_CS,param_2);
    local_3 = iVar2 != 0;
    uVar1 = CONCAT11((char)((uint)-iVar2 >> 8),local_3);
  }
  return CONCAT11((char)(uVar1 >> 8),local_3);
}


