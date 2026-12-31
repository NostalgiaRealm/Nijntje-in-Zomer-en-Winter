
/* ==== FUN_1068_14d9 @ 1068:14d9 ==== 
 * signature: undefined4 __cdecl16near FUN_1068_14d9(void)
 * body: 1068:14d9-1068:1568
 */

undefined4 __cdecl16near FUN_1068_14d9(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_8;
  undefined2 uStack_4;
  
  local_8 = 0;
  while ((local_8 < 8 && (*(int *)(local_8 * 4 + 0xba2) != DAT_1070_0c44))) {
    local_8 = local_8 + 1;
  }
  if (local_8 < 8) {
    uVar2 = FUN_1068_13e0(0x106800a0,'\x01',*(undefined2 *)(local_8 * 4 + 0xba4));
    uStack_4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar1 = (int)uVar2;
  }
  else {
    uVar2 = FUN_1068_1427(0x106800a0,'\x01');
    uStack_4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar1 = (int)uVar2;
  }
  *(int *)(iVar1 + 0xc) = DAT_1070_0c44;
  DAT_1070_0c44 = 0;
  return CONCAT22(uStack_4,iVar1);
}


